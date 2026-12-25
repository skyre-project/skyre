// name: BSSimpleList_CountNonNullItems  // src: GUESS (confidence: medium) (walks next-pointer chain, counts nodes with non-null item, returns count)
// sub_14071e790: counts non-null entries in a singly linked list (BSSimpleList)
#include <stdint.h>

namespace {
struct ListNode {
    void* item;
    ListNode* next;
};
}  // namespace

extern "C" uint32_t sub_14071e790(const ListNode* node) {
    uint32_t count = 0;
    for (; node != nullptr; node = node->next) {
        if (node->item != nullptr) {
            ++count;
        }
    }
    return count;
}
