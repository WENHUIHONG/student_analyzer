#include <stdio.h>
#include <string.h>
#include "student.h"

int load_students(const char *path, Student students[], int max_count) {
    FILE *fp = fopen(path, "r");
    if (fp == NULL) {
        return -1;
    }

    char line[256];
    int count = 0;

    while (fgets(line, sizeof(line), fp) != NULL) {
        char id[ID_LEN];
        char name[NAME_LEN];
        int score;

        if (sscanf(line, "%15s %31s %d", id, name, &score) != 3) {
            fclose(fp);
            return -2;
        }

        if (score < 0 || score > 100) {
            fclose(fp);
            return -3;
        }

        if (count >= max_count) {
            fclose(fp);
            return -4;
        }

        strncpy(students[count].id, id, ID_LEN - 1);
        students[count].id[ID_LEN - 1] = '\0';
        strncpy(students[count].name, name, NAME_LEN - 1);
        students[count].name[NAME_LEN - 1] = '\0';
        students[count].score = score;
        count++;
    }

    fclose(fp);
    return count;
}

int count_nonempty_lines(const char *path) {
    FILE *fp = fopen(path, "r");
    if (fp == NULL) {
        return -1;
    }

    char line[1024];
    int count = 0;

    while (fgets(line, sizeof(line), fp) != NULL) {
        int has_visible_char = 0;

        for (int i = 0; line[i] != '\0'; i++) {
            if (line[i] != ' ' && line[i] != '\t' &&
                line[i] != '\n' && line[i] != '\r') {
                has_visible_char = 1;
                break;
            }
        }

        if (has_visible_char) {
            count++;
        }
    }

    fclose(fp);
    return count;
}
