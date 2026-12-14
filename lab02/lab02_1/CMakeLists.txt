add_executable("lab02.1" "src/main.c")

if (UNIX)
    target_link_libraries("lab02_1" m)
endif()