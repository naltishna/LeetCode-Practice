#include <unordered_map>
#include <algorithm>

#include "algorithmic_techniques/two_pointers/763_partition_labels.h"

namespace _763 {

    /*
    * The algorithm uses a greedy strategy.
    *
    * Time complexity:
    * O(N)
    *
    * Space complexity:
    * O(N)
    */
    std::vector<int> Solution::partitionLabels(std::string s) {
        std::unordered_map<char, int> last_occurrence;
        for (int i = 0; i < static_cast<int>(s.length()); ++i) {
            last_occurrence[s[i]] = i;
        }

        std::vector<int> result;
        // start, end partition positions
        int start = 0, end = 0;

        for (int i = 0; i < static_cast<int>(s.length()); ++i) {
            end = std::max(end, last_occurrence[s[i]]);
            if (end == i) {
                result.push_back(end - start + 1);
                start = i + 1;
            }
        }

        return result;
    }

}
