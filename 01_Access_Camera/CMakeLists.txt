cmake_minimum_required(VERSION 3.16)
project(OpenCV_Test VERSION 0.1 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 1. 寻找 OpenCV 库 (Arch Linux 默认安装的是 opencv4)
find_package(OpenCV REQUIRED)

# 2. 包含头文件目录 (OpenCV_INCLUDE_DIRS 会由上面那行自动赋值)
include_directories(${OpenCV_INCLUDE_DIRS})

# 3. 搜集源文件 (假设你的代码在 src 文件夹)
file(GLOB PROJECT_SOURCES "src/*.cpp" "src/*.h")

add_executable(${PROJECT_NAME} ${PROJECT_SOURCES})

# 4. 链接 OpenCV 库
target_link_libraries(${PROJECT_NAME} PRIVATE ${OpenCV_LIBRARIES})

# 导出编译命令以支持 VS Code 补全
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)