cmake_minimum_required(VERSION 3.10)
project(MyOpenCVProject)

# УКАЖИТЕ ПУТЬ К OPENCV ПЕРЕД find_package (важная рекомендация!)
set(OpenCV_ROOT "${VCPKG_INSTALLED_DIR}/x64-windows/share/opencv4")

# Теперь ищем пакет
find_package(OpenCV REQUIRED)

message(STATUS "OpenCV version: ${OpenCV_VERSION}")
message(STATUS "OpenCV libraries: ${OpenCV_LIBS}")

add_executable(main main.cpp)
target_link_libraries(main PRIVATE ${OpenCV_LIBS})
target_include_directories(main PRIVATE ${OpenCV_INCLUDE_DIRS})
