#include "parser.h"
#include <string.h>

// 示例解析功能：返回字符串长度
int parse_string(const char *str) {
    if (str == NULL) {
        return 0;
    }
    return strlen(str);
}
