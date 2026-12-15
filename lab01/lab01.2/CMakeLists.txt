project("lab01.2")

file(GLOB SRC src/*.c)

include_directories(include)

add_executable(${PROJECT_NAME} ${SRC}
        ../../lab02/lab02_1/src/main.c)
