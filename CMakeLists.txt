cmake_minimum_required(VERSION 3.16.0)
project(POV_Top)
set(CMAKE_CXX_STANDARD 20)

set(EXTRA_COMPONENT_DIRS /Users/coryking/projects/esp-idf-lib/components)
set(EXTRA_COMPONENT_DIRS "${CMAKE_SOURCE_DIR}/.pio/libdeps/esp32/FastLED")
include($ENV{IDF_PATH}/tools/cmake/project.cmake)