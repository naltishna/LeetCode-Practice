#include <algorithm>
#include <memory>
#include <optional>
#include <utility>
#include <vector>

#include "../../support/test_support.h"
#include "data_structures/linked_list/206_reverse_linked_list.h"

namespace tests {
    void run_linked_list_tests() {

    // 206. Reverse Linked List
#if 1
    {
        std::vector<int> data1{ 1, 2, 3, 4, 5 };
        std::vector<int> data2{ 1, 2 };
        std::vector<int> data3{};

        ListNode* list1 = ListNodeHelper::createList(data1);
        ListNode* list2 = ListNodeHelper::createList(data2);
        ListNode* list3 = ListNodeHelper::createList(data3);

        _206::Solution s{};
        // [1, 2, 3, 4, 5]
        ListNode* result1 = s.reverseList(list1);
        custom_assert("{ 5, 4, 3, 2, 1 }" == ListNodeHelper::convertListNodeToString(result1));
        ListNodeHelper::freeList(result1);

        // [1, 2]
        ListNode* result2 = s.reverseList(list2);
        custom_assert("{ 2, 1 }" == ListNodeHelper::convertListNodeToString(result2));
        ListNodeHelper::freeList(result2);

        // []
        ListNode* result3 = s.reverseList(list3);
        custom_assert("{ }" == ListNodeHelper::convertListNodeToString(result3));
        ListNodeHelper::freeList(result3);
    }
#endif

    }
}
