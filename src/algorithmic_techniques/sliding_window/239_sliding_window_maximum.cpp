#include "algorithmic_techniques/sliding_window/239_sliding_window_maximum.h"
#include <algorithm>
#include <deque>
#include <vector>

#include "class_version.h"

namespace _239 {

    /*
    * Time complexity:
    * 𝑂(𝑛𝑘)
    *
    * Space complexity:
    * 𝑂(𝑛𝑘)
    */
    template<>
    std::vector<int> Solution<ver1>::maxSlidingWindow(std::vector<int>& nums, int k) {
        std::vector<int> res;
        if (nums.empty() || nums.size() < k) return res;

        std::vector<int> temp(k);
        for (size_t i = 0; (i + k) <= nums.size(); ++i) {
            std::copy(nums.begin() + i, nums.begin() + (i + k), temp.begin());
            res.push_back(*std::max_element(temp.begin(), temp.end()));
        }

        return res;
    }

    /*
    * Time complexity:
    * 𝑂(𝑛)
    *
    * Space complexity:
    * 𝑂(𝑛)
    */
    template<>
    std::vector<int> Solution<ver2>::maxSlidingWindow(std::vector<int>& nums, int k) {
        std::vector<int> res;
        int n = static_cast<int>(nums.size());
        if (n == 0 || n < k || k <= 0) return res;

        res.reserve(static_cast<size_t>(n - k) + 1);
        std::deque<int> dq;

        for (int i = 0; i < n; ++i) {
            if (!dq.empty() && dq.front() == i - k) {
                dq.pop_front();
            }

            while (!dq.empty() && nums[dq.back()] < nums[i]) {
                dq.pop_back();
            }

            dq.push_back(i);

            if (i >= k - 1) {
                res.push_back(nums[dq.front()]);
            }
        }

        return res;
    }
}
