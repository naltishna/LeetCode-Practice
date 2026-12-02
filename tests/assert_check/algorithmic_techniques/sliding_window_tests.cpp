#include <algorithm>
#include <string>
#include <vector>

#include "../../support/test_support.h"
#include "algorithmic_techniques/sliding_window/239_sliding_window_maximum.h"
#include "algorithmic_techniques/sliding_window/424_longest_repeating_character_replacement.h"
#include "algorithmic_techniques/sliding_window/438_find_all_anagrams_in_a_string.h"
#include "algorithmic_techniques/sliding_window/480_sliding_window_median.h"

namespace tests {
    void run_sliding_window_tests() {

    // 239. Sliding Window Maximum
#if 1
    {
        std::vector<int> nums1{ 1, 3, -1, -3, 5, 3, 6, 7 };
        std::vector<int> nums2{ 1 };
        std::vector<int> nums3{ 1, 4, 2, 3 };

        {
            _239::Solution<ver1> s{};
            auto output1 = s.maxSlidingWindow(nums1, 3);
            custom_assert("{ 3, 3, 5, 5, 6, 7 }" == vector_to_string(output1));
            auto output2 = s.maxSlidingWindow(nums2, 1);
            custom_assert("{ 1 }" == vector_to_string(output2));
            auto output3 = s.maxSlidingWindow(nums3, 4);
            custom_assert("{ 4 }" == vector_to_string(output3));
        }
        {
            _239::Solution<ver2> s{};
            auto output1 = s.maxSlidingWindow(nums1, 3);
            custom_assert("{ 3, 3, 5, 5, 6, 7 }" == vector_to_string(output1));
            auto output2 = s.maxSlidingWindow(nums2, 1);
            custom_assert("{ 1 }" == vector_to_string(output2));
            auto output3 = s.maxSlidingWindow(nums3, 4);
            custom_assert("{ 4 }" == vector_to_string(output3));
        }
    }
#endif
    // 424. Longest Repeating Character Replacement
#if 1
    {
        std::string s_1 = "ABAB";
        std::string s_2 = "AABABBA";

        {
            _424::Solution<ver1> s{};
            custom_assert(4 == s.characterReplacement(s_1, 2));
            custom_assert(4 == s.characterReplacement(s_2, 1));
        }
        {
            _424::Solution<ver2> s{};
            custom_assert(4 == s.characterReplacement(s_1, 2));
            custom_assert(4 == s.characterReplacement(s_2, 1));
        }
    }
#endif
    // 438. Find All Anagrams in a String
#if 1
    {
        std::string s1_1 = "cbaebabacd";
        std::string s1_2 = "abc";
        std::string s2_1 = "abab";
        std::string s2_2 = "ab";

        _438::Solution s{};
        custom_assert("{ 0, 6 }" == vector_to_string(s.findAnagrams(s1_1, s1_2)));
        custom_assert("{ 0, 1, 2 }" == vector_to_string(s.findAnagrams(s2_1, s2_2)));
    }
#endif
    // 480. Sliding Window Median
#if 1
    {
        std::vector<int> nums_1 = { 1, 3, -1, -3, 5, 3, 6, 7 };
        int k_1 = 3;
        std::vector<int> nums_2 = { 1, 2, 3, 4, 2, 3, 1, 4, 2 };
        int k_2 = 3;
        std::vector<int> nums_3 = { 2147483647, 2147483647 };
        int k_3 = 2;
        std::vector<int> nums_4 = { 1, 4, 2, 3 };
        int k_4 = 4;
        std::vector<int> nums_5 = { -2147483648, -2147483648, 2147483647,
                                    -2147483648, -2147483648, -2147483648,
                                    2147483647, 2147483647, 2147483647,
                                    2147483647, -2147483648, 2147483647, -2147483648 };
        int k_5 = 2;
        std::vector<int> num_6 = { 7, 0, 3, 9, 9, 9, 1, 7, 2, 3 };
        int k_6 = 6;

        {
            _480::Solution<ver1> s{};
            auto start_time = get_current_time();
            custom_assert("{ 1.0, -1.0, -1.0, 3.0, 5.0, 6.0 }" == vector_to_string(s.medianSlidingWindow(nums_1, k_1)));
            custom_assert("{ 2.0, 3.0, 3.0, 3.0, 2.0, 3.0, 2.0 }" == vector_to_string(s.medianSlidingWindow(nums_2, k_2)));
            custom_assert("{ 2147483647.0 }" == vector_to_string(s.medianSlidingWindow(nums_3, k_3)));
            custom_assert("{ 2.5 }" == vector_to_string(s.medianSlidingWindow(nums_4, k_4)));
            custom_assert("{ -2147483648.0, -0.5, -0.5, -2147483648.0, -2147483648.0, -0.5, 2147483647.0, 2147483647.0, 2147483647.0, -0.5, -0.5, -0.5 }" == vector_to_string(s.medianSlidingWindow(nums_5, k_5)));
            custom_assert("{ 8.0, 6.0, 8.0, 8.0, 5.0 }" == vector_to_string(s.medianSlidingWindow(num_6, k_6)));
            auto end_time = get_current_time();
            print_elapsed_time(start_time, end_time, "_480_v1");
        }
        {
            _480::Solution<ver2> s{};
            auto start_time = get_current_time();
            custom_assert("{ 1.0, -1.0, -1.0, 3.0, 5.0, 6.0 }" == vector_to_string(s.medianSlidingWindow(nums_1, k_1)));
            custom_assert("{ 2.0, 3.0, 3.0, 3.0, 2.0, 3.0, 2.0 }" == vector_to_string(s.medianSlidingWindow(nums_2, k_2)));
            custom_assert("{ 2147483647.0 }" == vector_to_string(s.medianSlidingWindow(nums_3, k_3)));
            custom_assert("{ 2.5 }" == vector_to_string(s.medianSlidingWindow(nums_4, k_4)));
            custom_assert("{ -2147483648.0, -0.5, -0.5, -2147483648.0, -2147483648.0, -0.5, 2147483647.0, 2147483647.0, 2147483647.0, -0.5, -0.5, -0.5 }" == vector_to_string(s.medianSlidingWindow(nums_5, k_5)));
            custom_assert("{ 8.0, 6.0, 8.0, 8.0, 5.0 }" == vector_to_string(s.medianSlidingWindow(num_6, k_6)));
            auto end_time = get_current_time();
            print_elapsed_time(start_time, end_time, "_480_v2");
        }
        {
            _480::Solution<ver3> s{};
            auto start_time = get_current_time();
            custom_assert("{ 1.0, -1.0, -1.0, 3.0, 5.0, 6.0 }" == vector_to_string(s.medianSlidingWindow(nums_1, k_1)));
            custom_assert("{ 2.0, 3.0, 3.0, 3.0, 2.0, 3.0, 2.0 }" == vector_to_string(s.medianSlidingWindow(nums_2, k_2)));
            custom_assert("{ 2147483647.0 }" == vector_to_string(s.medianSlidingWindow(nums_3, k_3)));
            custom_assert("{ 2.5 }" == vector_to_string(s.medianSlidingWindow(nums_4, k_4)));
            custom_assert("{ -2147483648.0, -0.5, -0.5, -2147483648.0, -2147483648.0, -0.5, 2147483647.0, 2147483647.0, 2147483647.0, -0.5, -0.5, -0.5 }" == vector_to_string(s.medianSlidingWindow(nums_5, k_5)));
            custom_assert("{ 8.0, 6.0, 8.0, 8.0, 5.0 }" == vector_to_string(s.medianSlidingWindow(num_6, k_6)));
            auto end_time = get_current_time();
            print_elapsed_time(start_time, end_time, "_480_v3");
        }
    }
#endif

    }
}
