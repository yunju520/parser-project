# Parser 项目
一个基于 C 语言实现的字符串解析与文件行统计工具，配套 Git 版本控制、Makefile 编译、静态/动态链接库实践。

## 项目信息
- 功能：字符串长度解析 + 文件有效行数统计
- 技术栈：C 语言 + Git + GCC + Makefile + GDB
- 作者：曾庆淞
- 学号：0245378

## 目录结构
```bash
parser/
├── parser.h # 函数声明头文件
├── parser.c # 功能实现文件
├── main.c # 主函数测试文件
├── Makefile # 编译规则配置
├── .gitignore # Git 忽略文件（排除 tmpfile）
├── README.md # 项目说明文档
└── tmpfile # 临时文件（不纳入版本控制）
```
## 使用说明
### 1. 编译项目
```bash
cd parser
make  # 编译可执行文件
./parser_app  # 运行测试
make static_lib  # 生成 libparser.a
make dynamic_lib  # 生成 libparser.so
make clean
```
##版本控制
主分支（main）：核心字符串解析功能基线
功能分支（linecount）：新增文件行统计功能，已合并回 main 分支
远程仓库：已推送到 GitHub/Gitee 仓库
