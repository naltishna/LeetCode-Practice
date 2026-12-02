#include <catch2/catch_test_macros.hpp>

#include "../support/test_suites.h"

TEST_CASE("Selected LeetCode task tests", "[tasks]") {
    tests::run_backtracking_tests();
    tests::run_binary_search_tests();
    tests::run_binary_search_tree_tests();
    tests::run_binary_tree_tests();
    tests::run_dynamic_programming_tests();
    tests::run_heap_tests();
    tests::run_linked_list_tests();
    tests::run_math_tests();
    tests::run_sliding_window_tests();
    tests::run_sorting_tests();
    tests::run_two_pointers_tests();
}
