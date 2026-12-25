// name: BSSimpleList::~BSSimpleList  // src: GUESS (confidence: medium) (frees the nodes behind the head one by one and empties the head; was: ClearSinglyLinkedNodeList)
// Empties a list: the head node is the list itself, the others are freed.
extern "C" void operator_delete_sized(void* block, unsigned size);  // 1415a743c: operator delete

namespace {

struct ListNode {
    void* item;      // 00
    ListNode* next;  // 08
};

}  // namespace

extern "C" void sub_14014c550(ListNode* list) {
    while (ListNode* node = list->next) {
        ListNode* rest = node->next;
        node->next = nullptr;
        sub_14014c550(node);
        operator_delete_sized(node, sizeof(*node));
        list->next = rest;
    }
    list->item = nullptr;
}
