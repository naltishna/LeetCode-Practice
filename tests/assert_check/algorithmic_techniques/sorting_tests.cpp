#include <algorithm>
#include <string>
#include <vector>

#include "../../support/test_support.h"
#include "algorithmic_techniques/sorting/3531_count_covered_buildings.h"

namespace tests {
    void run_sorting_tests() {

    // 3531. Count Covered Buildings
#if 1
    {
        {
            _3531::Solution<ver1> s{};
            custom_assert(1 == s.countCoveredBuildings(3, { { 1, 2 },{ 2, 2 },{ 3, 2 },{ 2, 1 },{ 2, 3 } }));
            custom_assert(0 == s.countCoveredBuildings(3, { { 1, 1 },{ 1, 2 },{ 2, 1 },{ 2, 2 } }));
            custom_assert(1 == s.countCoveredBuildings(5, { { 1, 3 },{ 3, 2 },{ 3, 3 },{ 3, 5 },{ 5, 3 } }));
        }
        {
            _3531::Solution<ver2> s{};
            custom_assert(1 == s.countCoveredBuildings(3, { { 1, 2 },{ 2, 2 },{ 3, 2 },{ 2, 1 },{ 2, 3 } }));
            custom_assert(0 == s.countCoveredBuildings(3, { { 1, 1 },{ 1, 2 },{ 2, 1 },{ 2, 2 } }));
            custom_assert(1 == s.countCoveredBuildings(5, { { 1, 3 },{ 3, 2 },{ 3, 3 },{ 3, 5 },{ 5, 3 } }));
        }
    }
#endif

    }
}
