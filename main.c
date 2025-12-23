#include <stdio.h>
#include "parser.h"

int main() {
    // 测试字符串解析功能
    const char *test_str1 = "Linux Final Project 2025";
    const char *test_str2 = "Git + GCC + Makefile + GDB 实践";
    
    printf("=== 字符串解析测试 ===\n");
    printf("字符串1：%s\n长度：%d\n", test_str1, parse_string(test_str1));
    printf("字符串2：%s\n长度：%d\n\n", test_str2, parse_string(test_str2));
    
    // 测试文件行统计功能（统计 README.md 的有效行数）
    const char *test_file = "README.md";
    int line_num = count_file_lines(test_file);
    
    printf("=== 文件行统计测试 ===\n");
    if (line_num == -1) {
        printf("错误：文件名不能为空\n");
    } else if (line_num == -2) {
        printf("错误：文件 %s 打开失败\n", test_file);
    } else {
        printf("文件 %s 的有效行数：%d\n", test_file, line_num);
    }
    
    return 0;
}
