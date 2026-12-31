#include <stdio.h>
#include "student.h"

void print_statistics(const Student students[], int count) {
    int total = 0;
    int highest = students[0].score;
    int lowest = students[0].score;

    for (int i = 0; i < count; i++) {
        total += students[i].score;
        if (students[i].score > highest) {
            highest = students[i].score;
        }
        if (students[i].score < lowest) {
            lowest = students[i].score;
        }
    }

    double average = (double)total / count;
    printf("学生人数：%d\n", count);
    printf("平均分：%.2f\n", average);
    printf("最高分：%d\n", highest);
    printf("最低分：%d\n", lowest);
}
