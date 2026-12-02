#include <algorithm>
#include <string>
#include <vector>

#include "../../support/test_support.h"
#include "algorithmic_techniques/backtracking/301_remove_invalid_parentheses.h"

namespace tests {
    void run_backtracking_tests() {

    // 301. Remove Invalid Parentheses
#if 1
    {
        std::string s_1 = "()())()";
        std::string s_2 = "(a)())()";
        std::string s_3 = ")(";
        std::string s_4 = ")(f";

        {
            _301::Solution<ver1> s{};
            custom_assert(std::vector<std::string>({ "(())()", "()()()" }) == s.removeInvalidParentheses(s_1));
            custom_assert(std::vector<std::string>({ "(a())()", "(a)()()" }) == s.removeInvalidParentheses(s_2));
            custom_assert(std::vector<std::string>({ "" }) == s.removeInvalidParentheses(s_3));
            custom_assert(std::vector<std::string>({ "f" }) == s.removeInvalidParentheses(s_4));
        }
        {
            _301::Solution<ver2> s{};
            custom_assert(std::vector<std::string>({ "(())()", "()()()" }) == s.removeInvalidParentheses(s_1));
            custom_assert(std::vector<std::string>({ "(a())()", "(a)()()" }) == s.removeInvalidParentheses(s_2));
            custom_assert(std::vector<std::string>({ "" }) == s.removeInvalidParentheses(s_3));
            custom_assert(std::vector<std::string>({ "f" }) == s.removeInvalidParentheses(s_4));
        }
    }
#endif

    }
}
