#include "parser.h"
#include <string.h>
#include <stdio.h>
#include <ctype.h>

// 字符串解析功能实现
int parse_string(const char *str) {
    if (str == NULL) return -1; // 空指针返回错误码
    return strlen(str);
}

// 行统计功能实现
int count_file_lines(const char *filename) {
    if (filename == NULL) return -1; // 文件名空返回错误码
    
    FILE *fp = fopen(filename, "r");
    if (fp == NULL) return -2; // 文件打开失败返回错误码
    
    int line_count = 0;
    char buf[1024];
    
    // 逐行读取，跳过纯空白行
    while (fgets(buf, sizeof(buf), fp) != NULL) {
        char *trimmed = buf;
        // 跳过行首空白字符
        while (*trimmed != '\0' && isspace((unsigned char)*trimmed)) trimmed++;
        // 非空行计数
        if (*trimmed != '\0' && *trimmed != '\n') line_count++;
    }
    
    fclose(fp);
    return line_count;
}
