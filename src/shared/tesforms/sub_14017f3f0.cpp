// name: SinglyLinkedList_Clear  // src: GUESS (confidence: medium) (walks next pointers at node+8, optional per-node callback, frees nodes, zeroes head)
// sub_14017f3f0 -- clear a singly linked list (next at +8, head pointer at +8 of the list
// header): for each node call cb(node, arg) when a callback is given, otherwise destroy the node
// recursively and free it (sized, 0x10). Finally zero the header word.
#include "types/BSExtraData.h"

namespace {
// Struct_14017f3f0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017f3f0_node {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14017f3f0_node) == 0x10, "Struct_14017f3f0_node layout");
}

// Opaque_14017f3f0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14017f3f0_arg;

namespace {
// Struct_14017f3f0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14017f3f0_list {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017f3f0_list) == 0x10, "Struct_14017f3f0_list layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void sub_14017f3f0(Struct_14017f3f0_list* list /* src: GUESS (medium) */, void (*cb)(void*, void*) /* src: GUESS (medium) */, Opaque_14017f3f0_arg* arg /* src: GUESS (medium) */) {
    Struct_14017f3f0_node* node = (Struct_14017f3f0_node*)list->next;  // src: GUESS (medium) current node, head at list+8
    if (node == 0) {
        list->unk00 = 0;
        return;
    }
    do {
        char** nextField = (char**)&node->next;  // src: GUESS (high) next pointer at node+8
        node = (Struct_14017f3f0_node*)*nextField;
        *nextField = 0;
        if (cb) {
            cb(list->next, arg);
        } else {
            BSExtraData* child = (BSExtraData*)list->next;  // src: GUESS (medium) node being destroyed
            if (child) {
                try {
                    sub_14017f3f0((Struct_14017f3f0_list*)child, 0, 0);
                } catch (...) { throw; }
                operator_delete_sized(child, 0x10);
            }
        }
        list->next = node;
    } while (node != 0);
    list->unk00 = 0;
}
