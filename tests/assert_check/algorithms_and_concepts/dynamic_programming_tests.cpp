#include <string>
#include <vector>

#include "../../support/test_support.h"
#include "algorithms_and_concepts/dynamic_programming/309_best_time_to_buy_and_sell_stock_with_cooldown.h"
#include "algorithms_and_concepts/dynamic_programming/354_russian_doll_envelopes.h"
#include "algorithms_and_concepts/dynamic_programming/62_unique_paths.h"
#include "algorithms_and_concepts/dynamic_programming/714_best_time_to_buy_and_sell_stock_with_transaction_fee.h"

namespace tests {
    void run_dynamic_programming_tests() {

    // 62. Unique Paths
#if 1
    {
        _62::Solution s{};
        custom_assert(28 == s.uniquePaths(3, 7));
        custom_assert(3 == s.uniquePaths(3, 2));
    }
#endif
    // 309. Best Time to Buy and Sell Stock with Cooldown
#if 1
    {
        std::vector<int> prices_1{ 1, 2, 3, 0, 2 };
        std::vector<int> prices_2{ 1 };
        std::vector<int> prices_3{ 4, 3, 2, 10, 11, 0, 11 };
        std::vector<int> prices_4{ 6, 1, 3, 2, 4, 7 };

        _309::Solution s{};
        custom_assert(3 == s.maxProfit(prices_1));
        custom_assert(0 == s.maxProfit(prices_2));
        custom_assert(19 == s.maxProfit(prices_3));
        custom_assert(6 == s.maxProfit(prices_4));
    }
#endif
    // 354. Russian Doll Envelopes
#if 1
    {
        struct TestCase {
            std::vector<std::vector<int>> envelopes;
            int expected;
        };

        std::vector<TestCase> tests = {
            { { { 5, 4 },{ 6, 4 },{ 6, 7 },{ 2, 3 } }, 3 },
            { { { 1, 1 },{ 1, 1 },{ 1, 1 } }, 1 },
            { { { 4, 5 },{ 6, 7 },{ 2, 3 } }, 3 }
        };

        auto runTests = [&](auto& s) {
            for (auto& test : tests) {
                custom_assert(test.expected == s.maxEnvelopes(test.envelopes));
            }
            };

        {
            _354::Solution<ver1> s{};
            runTests(s);
        }
        {
            _354::Solution<ver2> s{};
            runTests(s);
        }
    }
#endif
    // 714. Best Time to Buy and Sell Stock with Transaction Fee
#if 1
    {
        std::vector<int> prices1{ 1, 3, 2, 8, 4, 9 };
        std::vector<int> prices2{ 1, 3, 7, 5, 10, 12 };

        _714::Solution s{};
        custom_assert(8 == s.maxProfit(prices1, 2));
        custom_assert(8 == s.maxProfit(prices2, 3));
    }
#endif

    }
}
