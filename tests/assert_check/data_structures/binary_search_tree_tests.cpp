#include <functional>
#include <memory>
#include <vector>

#include "../../support/test_support.h"
#include "data_structures/binary_search_tree/653_two_sum_IV_input_is_a_BST.h"

namespace tests {
    void run_binary_search_tree_tests() {

    // 653. Two Sum IV - Input is a BST
#if 1
    {
        //root = [5,3,6,2,4,null,7]
        auto tn1 = std::make_unique<SmartPointer::TreeNode>(
            5,
            std::make_unique<SmartPointer::TreeNode>(
                3,
                std::make_unique<SmartPointer::TreeNode>(2),
                std::make_unique<SmartPointer::TreeNode>(4)),
            std::make_unique<SmartPointer::TreeNode>(
                6,
                nullptr,
                std::make_unique<SmartPointer::TreeNode>(7)));

        // root = [2,1,3]
        auto tn2 = std::make_unique<SmartPointer::TreeNode>(
            2,
            std::make_unique<SmartPointer::TreeNode>(
                1),
            std::make_unique<SmartPointer::TreeNode>(
                3));

        {
            _653_two_ptr::Solution s{};
            custom_assert(true == s.findTarget(tn1.get(), 9));
            custom_assert(true == s.findTarget(tn1.get(), 11));
            custom_assert(false == s.findTarget(tn1.get(), 28));
            custom_assert(true == s.findTarget(tn2.get(), 3));
        }
        {
            _653::Solution<_653_BFS_ver> s{};
            custom_assert(false == s.findTarget(tn1.get(), 28));
            custom_assert(true == s.findTarget(tn1.get(), 9));
            custom_assert(true == s.findTarget(tn1.get(), 11));
            custom_assert(true == s.findTarget(tn2.get(), 3));
        }
        {
            _653::Solution<_653_memory_optimal_ver> s{};
            custom_assert(false == s.findTarget(tn1.get(), 28));
            custom_assert(true == s.findTarget(tn1.get(), 9));
            custom_assert(true == s.findTarget(tn1.get(), 11));
            custom_assert(true == s.findTarget(tn2.get(), 3));
        }
    }
#endif

    }
}
