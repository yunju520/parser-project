#ifndef PARSER_H
#define PARSER_H

// 字符串解析：统计字符串长度（不含结束符）
int parse_string(const char *str);

// 行统计功能：统计文件的有效行数（跳过空行）
int count_file_lines(const char *filename);

#endif
