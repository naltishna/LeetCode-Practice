#include <algorithm>
#include <vector>

#include "../../support/test_support.h"
#include "algorithmic_techniques/binary_search/374_guess_number_higher_or_lower.h"
#include "algorithmic_techniques/binary_search/704_binary_search.h"
#include "algorithmic_techniques/binary_search/81_search_in_rotated_sorted_arrayII.h"

namespace tests {
    void run_binary_search_tests() {

    // 81. Search in Rotated Sorted Array II
#if 1
    {
        std::vector<int> nums_1{ 2, 5, 6, 0, 0, 1, 2 };
        std::vector<int> nums_2{ 2, 5, 6, 0, 0, 1, 2 };
        std::vector<int> nums_3{};

        _81::Solution s{};
        custom_assert(true == s.search(nums_1, 0));
        custom_assert(false == s.search(nums_2, 3));
        custom_assert(false == s.search(nums_3, 0));
    }
#endif
    // 374. Guess Number Higher or Lower
#if 1
    {
        _374::Solution s{};
        s.setPick(6);
        custom_assert(6 == s.guessNumber(10));
        s.setPick(1);
        custom_assert(1 == s.guessNumber(1));
        s.setPick(1);
        custom_assert(1 == s.guessNumber(1));
    }
#endif
    // 704. Binary Search
#if 1
    {
        std::vector<int> nums1 = { -1,0,3,5,9,12 };
        std::vector<int> nums2 = { 5 };
        std::vector<int> nums3;
        {
            auto start_time = get_current_time();
            _704_recursion::Solution s{};
            custom_assert(4 == s.search(nums1, 9));
            custom_assert(5 == s.search({ -1,0,3,5,9,12 }, 12));
            custom_assert(2 == s.search({ 2, 5, 7, 9 }, 7));
            custom_assert(-1 == s.search(nums1, 2));
            custom_assert(0 == s.search(nums2, 5));
            custom_assert(0 == s.search({ 5 }, 5));
            custom_assert(-1 == s.search(nums3, 5));
            custom_assert(-1 == s.search({}, 5));
            auto end_time = get_current_time();
            print_elapsed_time(start_time, end_time, "_704_recursion_ver");
        }
        {
            auto start_time = get_current_time();
            _704_STL::Solution s{};
            custom_assert(4 == s.search(nums1, 9));
            custom_assert(5 == s.search({ -1,0,3,5,9,12 }, 12));
            custom_assert(2 == s.search({ 2, 5, 7, 9 }, 7));
            custom_assert(-1 == s.search(nums1, 2));
            custom_assert(0 == s.search(nums2, 5));
            custom_assert(0 == s.search({ 5 }, 5));
            custom_assert(-1 == s.search(nums3, 5));
            custom_assert(-1 == s.search({}, 5));
            auto end_time = get_current_time();
            print_elapsed_time(start_time, end_time, "_704_STL_ver");
        }
        {
            auto start_time = get_current_time();
            _704_binary_search::Solution s{};
            custom_assert(4 == s.search(nums1, 9));
            custom_assert(5 == s.search({ -1,0,3,5,9,12 }, 12));
            custom_assert(2 == s.search({ 2, 5, 7, 9 }, 7));
            custom_assert(-1 == s.search(nums1, 2));
            custom_assert(0 == s.search(nums2, 5));
            custom_assert(0 == s.search({ 5 }, 5));
            custom_assert(-1 == s.search(nums3, 5));
            custom_assert(-1 == s.search({}, 5));
            auto end_time = get_current_time();
            print_elapsed_time(start_time, end_time, "_704_binary_search_ver");
        }
        {
            auto start_time = get_current_time();
            _704_linear_search::Solution s{};
            custom_assert(4 == s.search(nums1, 9));
            custom_assert(5 == s.search({ -1,0,3,5,9,12 }, 12));
            custom_assert(2 == s.search({ 2, 5, 7, 9 }, 7));
            custom_assert(-1 == s.search(nums1, 2));
            custom_assert(0 == s.search(nums2, 5));
            custom_assert(0 == s.search({ 5 }, 5));
            custom_assert(-1 == s.search(nums3, 5));
            custom_assert(-1 == s.search({}, 5));
            auto end_time = get_current_time();
            print_elapsed_time(start_time, end_time, "_704_linear_search_ver");
        }
    }
#endif

    }
}
