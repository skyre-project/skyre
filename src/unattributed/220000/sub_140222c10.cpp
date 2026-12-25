// name: ClearLinkedListNodes  // src: GUESS (confidence: medium) (walks a singly linked list from list[1], unlinks each node, calls fn per node or frees children with)
// sub_140222c10 -- destroy a singly linked list, calling fn(head,arg) per node or recursing + freeing
#include "types/ClonedObjectCacheNode.h"

// Opaque_140222c10_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140222c10_arg;
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void sub_140222c10(ClonedObjectCacheNode* list, void (*fn)(void*, void*), Opaque_140222c10_arg* arg) {
    ClonedObjectCacheNode* node = list->next;  // src: GUESS (medium) current node, list[1] is the head
    if (!node) {
        list->item = 0;
        return;
    }
    do {
        void** nextSlot = (void**)&node->next;  // src: GUESS (medium) next-pointer slot of node
        node = (ClonedObjectCacheNode*)*nextSlot;
        *nextSlot = 0;  // unlink before processing
        if (fn) {
            fn(list->next, arg);
        } else {
            ClonedObjectCacheNode* child = list->next;  // src: GUESS (low) node to destroy recursively
            if (child) {
                sub_140222c10(child, 0, 0);
                operator_delete_sized(child, 0x10);
            }
        }
        list->next = node;
    } while (node);
    list->item = 0;
}
