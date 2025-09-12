cmake_minimum_required(VERSION 3.10)
project(hello_algo CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(
    ${CMAKE_CURRENT_SOURCE_DIR}/utils
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

add_subdirectory(02-chapter_computational_complexity)
# add_subdirectory(04-chapter_array_and_linkedlist)
# add_subdirectory(05-chapter_stack_and_queue)
# add_subdirectory(06-chapter_hashing)
# add_subdirectory(07-chapter_tree)
# add_subdirectory(08-chapter_heap)
# add_subdirectory(09-chapter_graph)
# add_subdirectory(10-chapter_searching)
# add_subdirectory(11-chapter_sorting)
# add_subdirectory(12-chapter_divide_and_conquer)
# add_subdirectory(13-chapter_backtracking)
# add_subdirectory(14-chapter_dynamic_programming)
# add_subdirectory(15-chapter_greedy)
