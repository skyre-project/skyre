// name: tList_CountNonNullItems  // src: GUESS (confidence: medium) (walks a singly linked node chain, counting nodes whose item pointer is non-null)
// sub_140251570: count non-null items in a singly linked list
#include <stdint.h>

namespace {
struct ListNode {
    void* item;
    ListNode* next;
};
}  // namespace

extern "C" unsigned int sub_140251570(const ListNode* node) {
    unsigned int count = 0;
    for (; node; node = node->next) {
        if (node->item)
            ++count;
    }
    return count;
}
