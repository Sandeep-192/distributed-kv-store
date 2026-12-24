cmake_minimum_required(VERSION 3.16)

project(DistributedKVStore LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)

set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(kvstore 
    src/main.cpp
    src/key_value_store.cpp
)

target_include_directories(kvstore PRIVATE include)

target_compile_options(kvstore PRIVATE 
    -Wall
    -Wextra
    -Wpedantic
)

enable_testing()

add_executable(kvstore_tests
    tests/test_key_value_store.cpp
    src/key_value_store.cpp
)

target_include_directories(kvstore_tests PRIVATE include)

add_test(
    NAME StorageTests
    COMMAND kvstore_tests
)