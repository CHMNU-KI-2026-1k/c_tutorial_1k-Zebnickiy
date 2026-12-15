add_executable("lab02_2" "src/main.c")

if (UNIX)
    target_link_libraries("lab02_2" m)
endif()