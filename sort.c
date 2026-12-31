#include <stdio.h>
#include "student.h"

void sort_by_score_desc(Student students[], int count) {
    for (int i = 0; i < count - 1; i++) {
        for (int j = 0; j < count - 1 - i; j++) {
            if (students[j].score < students[j + 1].score) {
                Student temp = students[j];
                students[j] = students[j + 1];
                students[j + 1] = temp;
            }
        }
    }
}

void print_students(const Student students[], int count) {
    printf("学号\t姓名\t成绩\n");
    for (int i = 0; i < count; i++) {
        printf("%s\t%s\t%d\n", students[i].id, students[i].name, students[i].score);
    }
}
