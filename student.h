#ifndef STUDENT_H
#define STUDENT_H

#define MAX_STUDENTS 1000
#define ID_LEN 16
#define NAME_LEN 32

typedef struct {
    char id[ID_LEN];
    char name[NAME_LEN];
    int score;
} Student;

int load_students(const char *path, Student students[], int max_count);
void sort_by_score_desc(Student students[], int count);
void print_statistics(const Student students[], int count);
void print_students(const Student students[], int count);

int count_nonempty_lines(const char *path);
#endif
