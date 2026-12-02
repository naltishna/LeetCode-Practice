#include <iostream>
#include <cmath>
#include <string>
#include <vector>

#include "../../support/test_support.h"
#include "data_structures/heap/347_top_k_frequent_elements.h"
#include "data_structures/heap/692_top_k_frequent_words.h"

namespace tests {
    void run_heap_tests() {

    // 347. Top K Frequent Elements
#if 1
    {
        std::vector<int> elements_1 = { 1, 1, 1, 2, 2, 3 };
        int k_1 = 2;
        std::vector<int> elements_2 = { 1 };
        int k_2 = 1;
        std::vector<int> elements_3 = { 1, 2, 1, 2, 1, 2, 3, 1, 3, 2 };
        int k_3 = 2;

        _347::Solution s{};
        custom_assert("{ 1, 2 }" == vector_to_string(s.topKFrequent(elements_1, k_1)));
        custom_assert("{ 1 }" == vector_to_string(s.topKFrequent(elements_2, k_2)));
        custom_assert("{ 1, 2 }" == vector_to_string(s.topKFrequent(elements_3, k_3)));
    }
#endif
    // 692. Top K Frequent Words
#if 1
    {
        std::vector<std::string> words_1 = { "i", "love", "leetcode", "i", "love", "coding" };
        int k_1 = 2;
        std::vector<std::string> words_2 = { "the", "day", "is", "sunny", "the", "the", "the", "sunny", "is", "is" };
        int k_2 = 4;

        _692::Solution s{};
        custom_assert("{ i, love }" == vector_to_string(s.topKFrequent(words_1, k_1)));
        custom_assert("{ the, is, sunny, day }" == vector_to_string(s.topKFrequent(words_2, k_2)));
    }
#endif

    }
}
