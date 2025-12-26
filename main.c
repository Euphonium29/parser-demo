#include "parser.h"
#include <stdio.h>

int main() {
    const char *test_str = "Hello, Parser!";
    int len = parse_string(test_str);
    printf("解析结果：字符串\"%s\"的长度为%d\n", test_str, len);
    int lines = count_file_lines("README.md");
    printf("README.md的行数：%d
", lines);
    return 0;
}
