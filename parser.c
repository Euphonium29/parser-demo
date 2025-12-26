#include "parser.h"
#include <string.h>

// 示例解析功能：返回字符串长度
int parse_string(const char *str) {
    if (str == NULL) {
        return 0;
    }
    return strlen(str);
}
#include <stdio.h>
int count_file_lines(const char *filename) {
    FILE *fp = fopen(filename, "r");
    if (fp == NULL) {
        return -1;
    }
    int lines = 0;
    char buf[1024];
    while (fgets(buf, sizeof(buf), fp) != NULL) {
        lines++;
    }
    fclose(fp);
    return lines;
}
