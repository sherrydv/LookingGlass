cmake_minimum_required(VERSION 3.10)

# Minimal CMake for darwin platform
project(lookingglass-host-darwin C)

set(DARWIN_PLATFORM_SOURCES
    darwin_platform.c
)

add_library(lg_host_platform_darwin STATIC ${DARWIN_PLATFORM_SOURCES})

target_include_directories(lg_host_platform_darwin PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})

# Link common macOS frameworks. Adjust as implementation progresses.
target_link_libraries(lg_host_platform_darwin
    PUBLIC
    "-framework CoreFoundation"
    "-framework CoreGraphics"
    "-framework CoreVideo"
    "-framework IOSurface"
    "-framework Metal"
    "-framework IOKit"
    "-framework CoreAudio"
)
