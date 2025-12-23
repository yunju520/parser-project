# 编译器配置
CC = gcc
CFLAGS = -Wall -g  # 开启警告提示和调试信息
TARGET = parser_app  # 目标可执行文件名
OBJS = main.o parser.o  # 目标文件列表

# 静态库和动态库名称
STATIC_LIB = libparser.a
DYNAMIC_LIB = libparser.so

# 默认目标：编译可执行文件
all: $(TARGET)

# 链接目标文件生成可执行文件
$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^

# 编译 .c 文件为 .o 文件（依赖头文件）
%.o: %.c parser.h
	$(CC) $(CFLAGS) -c -o $@ $<

# 生成静态链接库
static_lib: $(OBJS)
	ar rs $(STATIC_LIB) $(OBJS)

# 生成动态链接库（-fPIC 生成位置无关代码，-shared 生成共享库）
dynamic_lib:
	$(CC) $(CFLAGS) -fPIC -shared -o $(DYNAMIC_LIB) parser.c

# 清理编译产物
clean:
	rm -f $(TARGET) $(OBJS) $(STATIC_LIB) $(DYNAMIC_LIB) test_static test_dynamic core
