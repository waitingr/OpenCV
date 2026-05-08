cmake_minimum_required(VERSION 3.10)
project(DisplayPicture)

set(CMAKE_CXX_STANDARD 17)

# 设置 OpenCV 路径
set(OpenCV_DIR "/usr/lib")

# 查找 OpenCV
find_package(OpenCV REQUIRED)

# 添加可执行文件
add_executable(main src/main.cpp)

# 链接 OpenCV
target_link_libraries(main ${OpenCV_LIBS})

# 设置输出目录
set_target_properties(main PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin
)

# 复制图像文件到输出目录
add_custom_command(TARGET main POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy
    ${CMAKE_SOURCE_DIR}/222.jpg
    ${CMAKE_BINARY_DIR}/bin/222.jpg
)