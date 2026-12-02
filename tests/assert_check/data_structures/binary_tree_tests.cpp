#include <algorithm>
#include <functional>
#include <memory>
#include <vector>

#include "../../support/test_support.h"
#include "data_structures/binary_tree/110_balanced_binary_tree.h"

namespace tests {
    void run_binary_tree_tests() {

    // 110. Balanced Binary Tree
#if 1
    {
        // [3,9,20,null,null,15,7]
        RawPointer::TreeNode* tn1 = new RawPointer::TreeNode(3, new RawPointer::TreeNode(9, nullptr, nullptr),
            new RawPointer::TreeNode(20, new RawPointer::TreeNode(15, nullptr, nullptr),
                new RawPointer::TreeNode(7, nullptr, nullptr)));
        // [1,2,2,3,3,null,null,4,4]
        RawPointer::TreeNode* tn2 = new RawPointer::TreeNode(1, new RawPointer::TreeNode(2, nullptr, nullptr),
            new RawPointer::TreeNode(2, new RawPointer::TreeNode(3, nullptr, nullptr),
                new RawPointer::TreeNode(3, new RawPointer::TreeNode(4, nullptr, nullptr),
                    new RawPointer::TreeNode(4, nullptr, nullptr))));
        // []
        RawPointer::TreeNode* tn3 = nullptr;

        _110::Solution s{};
        custom_assert(true == s.isBalanced(tn1));
        s.destroy(tn1);
        custom_assert(false == s.isBalanced(tn2));
        s.destroy(tn2);
        custom_assert(true == s.isBalanced(tn3));
        s.destroy(tn3);
    }
#endif

    }
}
