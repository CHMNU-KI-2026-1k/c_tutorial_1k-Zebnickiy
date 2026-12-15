add_executable("lab03_1" "src/main.c")

if (UNIX)
    target_link_libraries("lab03_1" m)
endif()