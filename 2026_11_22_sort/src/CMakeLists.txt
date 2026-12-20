cmake_minimum_required(VERSION 3.14)
project(my_project)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)


add_subdirectory(googletest)

add_library(sort_lib STATIC
    sort/sort.cpp
)
target_include_directories(sort_lib PUBLIC sort)

add_executable(bubble_sort_test
    test/bubble_sort_test.cpp
)

target_link_libraries(bubble_sort_test PRIVATE
    sort_lib
    GTest::gtest_main
)

add_executable(optimized_bubble_sort_test
    test/optimized_bubble_sort_test.cpp
)

target_link_libraries(optimized_bubble_sort_test PRIVATE
    sort_lib
    GTest::gtest_main
)

add_executable(better_optimized_bubble_sort_test
    test/better_optimized_bubble_sort_test.cpp
)

target_link_libraries(better_optimized_bubble_sort_test PRIVATE
    sort_lib
    GTest::gtest_main
)

add_executable(comb_sort_test
    test/comb_sort_test.cpp
)

target_link_libraries(comb_sort_test PRIVATE
    sort_lib
    GTest::gtest_main
)

add_executable(heapsort_test
    test/heapsort_test.cpp
)

target_link_libraries(heapsort_test PRIVATE
    sort_lib
    GTest::gtest_main
)

add_executable(insertion_sort_test
    test/insertion_sort_test.cpp
)

target_link_libraries(insertion_sort_test PRIVATE
    sort_lib
    GTest::gtest_main
)

add_executable(introsort_test
    test/introsort_test.cpp
)

target_link_libraries(introsort_test PRIVATE
    sort_lib
    GTest::gtest_main
)

add_executable(lsd_sort_test
    test/lsd_sort_test.cpp
)

target_link_libraries(lsd_sort_test PRIVATE
    sort_lib
    GTest::gtest_main
)

add_executable(merge_sort_test
    test/merge_sort_test.cpp
)

target_link_libraries(merge_sort_test PRIVATE
    sort_lib
    GTest::gtest_main
)

add_executable(msd_sort_test
    test/msd_sort_test.cpp
)

target_link_libraries(msd_sort_test PRIVATE
    sort_lib
    GTest::gtest_main
)

add_executable(odd_even_sort_test
    test/odd_even_sort_test.cpp
)

target_link_libraries(odd_even_sort_test PRIVATE
    sort_lib
    GTest::gtest_main
)

add_executable(optimized_insertion_sort_test
    test/optimized_insertion_sort_test.cpp
)

target_link_libraries(optimized_insertion_sort_test PRIVATE
    sort_lib
    GTest::gtest_main
)

add_executable(optimized_shaker_sort_test
    test/optimized_shaker_sort_test.cpp
)

target_link_libraries(optimized_shaker_sort_test PRIVATE
    sort_lib
    GTest::gtest_main
)

add_executable(quick_sort_test
    test/quick_sort_test.cpp
)

target_link_libraries(quick_sort_test PRIVATE
    sort_lib
    GTest::gtest_main
)

add_executable(selection_sort_test
    test/selection_sort_test.cpp
)

target_link_libraries(selection_sort_test PRIVATE
    sort_lib
    GTest::gtest_main
)

add_executable(shaker_sort_test
    test/shaker_sort_test.cpp
)

target_link_libraries(shaker_sort_test PRIVATE
    sort_lib
    GTest::gtest_main
)

add_executable(shell_sort_test
    test/shell_sort_test.cpp
)

target_link_libraries(shell_sort_test PRIVATE
    sort_lib
    GTest::gtest_main
)

enable_testing()
include(GoogleTest)
gtest_discover_tests(bubble_sort_test)
gtest_discover_tests(optimized_bubble_sort_test)
gtest_discover_tests(better_optimized_bubble_sort_test)
gtest_discover_tests(comb_sort_test)
gtest_discover_tests(heapsort_test)
gtest_discover_tests(insertion_sort_test)
gtest_discover_tests(introsort_test)
gtest_discover_tests(lsd_sort_test)
gtest_discover_tests(msd_sort_test)
gtest_discover_tests(merge_sort_test)
gtest_discover_tests(odd_even_sort_test)
gtest_discover_tests(optimized_insertion_sort_test)
gtest_discover_tests(optimized_shaker_sort_test)
gtest_discover_tests(quick_sort_test)
gtest_discover_tests(selection_sort_test)
gtest_discover_tests(shaker_sort_test)
gtest_discover_tests(shell_sort_test)