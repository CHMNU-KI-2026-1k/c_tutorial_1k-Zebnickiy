add_executable("lab04_1" "src/main.c")

if (UNIX)
    target_link_libraries("lab04_1" m)
endif()