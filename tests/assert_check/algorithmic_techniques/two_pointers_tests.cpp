#include <string>
#include <vector>

#include "../../support/test_support.h"
#include "algorithmic_techniques/two_pointers/18_4sum.h"
#include "algorithmic_techniques/two_pointers/349_intersection_of_two_arrays.h"
#include "algorithmic_techniques/two_pointers/763_partition_labels.h"

namespace tests {
    void run_two_pointers_tests() {

    // 18. 4Sum
#if 1
    {
        std::vector<int> l0{ 1, 0, -1 };
        std::vector<int> l1{ 1, 0, -1, 0, -2, 2 }; // Output: [[-2,-1,1,2],[-2,0,0,2],[-1,0,0,1]]
        std::vector<int> l2{ 2, 2, 2, 2, 2 };
        std::vector<int> l3{ -3, -2, -1, 0, 0, 1, 2, 3 }; // Output: {[-3, -2, 2, 3], [-3, -1, 1, 3], [-3, 0, 0, 3], [-3, 0, 1, 2], [-2, -1, 0, 3], [-2, -1, 1, 2], [-2, 0, 0, 2], [-1, 0, 0, 1]}
        std::vector<int> l4{ 1000000000, 1000000000, 1000000000, 1000000000 };
        std::vector<int> l5{ -2, -1, -1, 1, 1, 2, 2 };

        _18::Solution s;
        custom_assert(0 == s.fourSum(l0, 0).size());
        custom_assert(3 == s.fourSum(l1, 0).size());
        custom_assert(1 == s.fourSum(l2, 8).size());
        custom_assert(8 == s.fourSum(l3, 0).size());
        custom_assert(0 == s.fourSum(l4, 0).size());
        custom_assert(2 == s.fourSum(l5, 0).size());
    }
#endif
    // 349. Intersection of Two Arrays
#if 1
    {
        std::vector<int> nums0_1{ 1, 2, 2, 1 };
        std::vector<int> nums0_2{ 2, 2 };
        std::vector<int> nums1_1{ 4, 9, 5 };
        std::vector<int> nums1_2{ 9, 4, 9, 8, 4 };

        _349::Solution s{};
        auto output1 = s.intersection(nums0_1, nums0_2);
        custom_assert("{ 2 }" == vector_to_string(output1));
        auto output2 = s.intersection(nums1_1, nums1_2);
        custom_assert("{ 4, 9 }" == vector_to_string(output2));
    }
#endif
    // 763. Partition Labels
#if 1
    {
        std::string s_1 = "ababcbacadefegdehijhklij";
        std::string s_2 = "eccbbbbdec";
        std::string s_3 = "eeeeeeeeee";
        std::string s_4 = "abcdefgh";
        std::string s_5 = "a";
        std::string s_6 = "eaaaabaaec";

        _763::Solution s{};
        custom_assert(3 == (s.partitionLabels(s_1)).size());
        custom_assert(1 == (s.partitionLabels(s_2)).size());
        custom_assert(1 == (s.partitionLabels(s_3)).size());
        custom_assert(8 == (s.partitionLabels(s_4)).size());
        custom_assert(1 == (s.partitionLabels(s_5)).size());
        custom_assert(2 == (s.partitionLabels(s_6)).size());
    }
#endif

    }
}
