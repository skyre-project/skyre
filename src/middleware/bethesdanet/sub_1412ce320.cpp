// name: StringList::Clear  // src: GUESS (confidence: medium) (deletes all nodes of a singly linked list that hold a string)
// Deletes all nodes of the list.
#include "bs_game_types.h"

struct Node {
    BSString text;                      // 00
    void* unk10;                        // 10
    Node* next;                         // 18
};
static_assert(sizeof(Node) == 0x20, "Node layout");
extern "C" void operator_delete_sized(void* block, size_t bytes);  // 1415a743c: operator delete

extern "C" void sub_1412ce320(Node** head) {
    for (Node* node = *head; node;) {
        Node* next = node->next;
        FreeBlockAndNull(&node->text);
        operator_delete_sized(node, sizeof(Node));
        node = next;
    }
    *head = nullptr;
}
