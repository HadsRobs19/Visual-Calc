cmake_minimum_required(VERSION 4.0)

project(imgui_app LANGUAGES CXX)

# Executable and source files
add_executable(imgui_app
    src/main.cpp

    imgui-master/imgui.cpp
    imgui-master/imgui_draw.cpp
    imgui-master/imgui_widgets.cpp
    imgui-master/imgui_tables.cpp

    imgui-master/backends/imgui_impl_glfw.cpp
    imgui-master/backends/imgui_impl_opengl3.cpp
)

# Include directories
target_include_directories(imgui_app
    PRIVATE
        imgui-master
        imgui-master/backends
        /opt/homebrew/include           #GLFW headers
)
# Link libraries
target_link_libraries(imgui_app
    PRIVATE 
        /opt/homebrew/lib/libglfw.dylib
        "-framework OpenGL"
)