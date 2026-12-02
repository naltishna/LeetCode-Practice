#include <string>
#include <vector>

#include "../../support/test_support.h"
#include "algorithms_and_concepts/math/412_fizz_buzz.h"

namespace tests {
    void run_math_tests() {

    // 412. Fizz Buzz
#if 1
    {
        _412::Solution s{};
        custom_assert("{ 1, 2, Fizz }" == vector_to_string(s.fizzBuzz(3)));
        custom_assert("{ 1, 2, Fizz, 4, Buzz }" == vector_to_string(s.fizzBuzz(5)));
        std::string output = "{ 1, 2, Fizz, 4, Buzz, Fizz, 7, 8, Fizz, Buzz, 11, Fizz, 13, 14, FizzBuzz }";
        custom_assert(output == vector_to_string(s.fizzBuzz(15)));
    }
#endif

    }
}
