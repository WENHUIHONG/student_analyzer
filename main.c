#include <stdio.h>
#include <string.h>
#include "student.h"

int main(int argc, char *argv[]) {
    if (argc == 3 && strcmp(argv[1], "--count-lines") == 0) {
        int line_count = count_nonempty_lines(argv[2]);
        if (line_count == -1) {
            fprintf(stderr, "错误：无法打开文件 %s\n", argv[2]);
            return 1;
        }
        printf("非空行数：%d\n", line_count);
        return 0;
    }

    if (argc != 2) {
        fprintf(stderr, "用法：%s <students.txt文件路径>\n", argv[0]);
        fprintf(stderr, "统计非空行：%s --count-lines <文本文件路径>\n", argv[0]);
        return 1;
    }

    Student students[MAX_STUDENTS];
    int count = load_students(argv[1], students, MAX_STUDENTS);

    if (count == -1) {
        fprintf(stderr, "错误：无法打开文件 %s\n", argv[1]);
        return 1;
    }
    if (count == -2) {
        fprintf(stderr, "错误：文件格式不正确，每行应为“学号 姓名 成绩”。\n");
        return 1;
    }
    if (count == -3) {
        fprintf(stderr, "错误：成绩必须在0到100之间。\n");
        return 1;
    }
    if (count == -4) {
        fprintf(stderr, "错误：学生人数超过最大限制 %d。\n", MAX_STUDENTS);
        return 1;
    }
    if (count == 0) {
        fprintf(stderr, "错误：文件中没有有效学生记录。\n");
        return 1;
    }

    print_statistics(students, count);
    sort_by_score_desc(students, count);

    printf("\n成绩从高到低排序结果：\n");
    print_students(students, count);

    int nonempty_lines = count_nonempty_lines(argv[1]);
    if (nonempty_lines >= 0) {
        printf("\n非空行数：%d\n", nonempty_lines);
    }

    return 0;
}
