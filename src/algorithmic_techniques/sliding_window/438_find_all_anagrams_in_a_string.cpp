#include <array>
#include <vector>
#include <string>

#include "algorithmic_techniques/sliding_window/438_find_all_anagrams_in_a_string.h"

namespace _438 {

    /*
    * Sliding window and compare arrays.
    *
    * Time complexity:
    * O(N)
    *
    * Space complexity:
    * O(1)
    */
    std::vector<int> Solution::findAnagrams(std::string s, std::string p) {
        std::vector<int> res = {};
        size_t s_size = s.size();
        size_t p_size = p.size();

        if (s_size < p_size) return res;

        // The English alphabet consists of 26 letters
        constexpr int TOTAL_LETTERS = 26;
        std::array<int, TOTAL_LETTERS> p_count = { 0 };
        std::array<int, TOTAL_LETTERS> s_count = { 0 };

        for (size_t i = 0; i < p_size; ++i) {
            p_count[static_cast<size_t>(p[i] - 'a')]++;
            s_count[static_cast<size_t>(s[i] - 'a')]++; // 1st window init
        }

        // check 1st window
        if (p_count == s_count) {
            res.push_back(0);
        }

        for (size_t i = p_size; i < s_size; ++i) {
            s_count[static_cast<size_t>(s[i - p_size] - 'a')]--;
            s_count[static_cast<size_t>(s[i] - 'a')]++;

            if (p_count == s_count) {
                res.push_back(static_cast<int>(i - p_size + 1));
            }
        }

        return res;
    }

}
