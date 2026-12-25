// name: ListNode_CountNonNullItems  // src: GUESS (confidence: medium) (walks next-pointer chain, counts nodes whose item is non-null)
// sub_1403f0ad0: count non-null items in a singly-linked list
#include <stdint.h>

namespace {
struct ListNode {
    void* item;
    ListNode* next;
};
}  // namespace

extern "C" unsigned int sub_1403f0ad0(const ListNode* node) {
    unsigned int count = 0;
    for (; node != nullptr; node = node->next) {
        if (node->item != nullptr) {
            ++count;
        }
    }
    return count;
}
