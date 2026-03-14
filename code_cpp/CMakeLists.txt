cmake_minimum_required(VERSION 3.27)
project(code_cpp)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 保留原 code_cpp 目标（默认编译这个，避免报错）
# 注意：此目标只能包含一个 main 函数，这里选择 main.cpp
add_executable(code_cpp main.cpp)

# 同时保留独立目标（供单独运行各题目）
add_executable(noi_2064 part_two/noi_2064.cpp
)
add_executable(noi_2065 part_two/noi_2065.cpp)

# （可选）添加更多题目文件
# add_executable(noi_2066 part_two/noi_2066.cpp)