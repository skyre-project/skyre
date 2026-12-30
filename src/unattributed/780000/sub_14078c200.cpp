// name: ClearLinkedList  // src: GUESS (confidence: medium) (walks head at list[1], detaches each node, recurses on children, sized-frees 16 nodes, optional call)
// Walks a singly linked list at a1 (head pointer at +8), detaching each node: invokes callback a2 or recursively frees child then sized-deallocates it.
#include <windows.h>

namespace {
// Struct_14078c200_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078c200_node {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14078c200_node) == 0x10, "Struct_14078c200_node layout");
}

namespace {
struct Struct_14078c200_child;
}

// Opaque_14078c200_callbackArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14078c200_callbackArg;

// Opaque_14078c200_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14078c200_result;

namespace {
// Struct_14078c200_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078c200_child {
    void* unk00;                        // 00
    Struct_14078c200_child* next;      // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14078c200_child) == 0x10, "Struct_14078c200_child layout");
}

namespace {
// Struct_14078c200_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14078c200_list {
    void* unk00;                        // 00
    void* head;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14078c200_list) == 0x10, "Struct_14078c200_list layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void* sub_14078c200(Struct_14078c200_list* list /* src: GUESS (medium) */, void* (*callback)(void*, void*)/* src: GUESS (medium) */, Opaque_14078c200_callbackArg* callbackArg /* src: GUESS (medium) */) {
    Struct_14078c200_node* node = (Struct_14078c200_node*)list->head;  // src: GUESS (medium)
    Opaque_14078c200_result* result = 0;  // src: GUESS (medium)
    if (node) {
        do {
            void** nextSlot = (void**)&node->next;  // src: GUESS (medium)
            node = (Struct_14078c200_node*)*nextSlot;
            *nextSlot = 0;
            if (callback) {
                result = (Opaque_14078c200_result*)callback(list->head, callbackArg);
            } else {
                Struct_14078c200_child* child = (Struct_14078c200_child*)list->head;  // src: GUESS (medium)
                if (child) {
                    sub_14078c200((Struct_14078c200_list*)child, 0, 0);
                    operator_delete_sized(child, 16);
                }
            }
            list->head = node;
        } while (node);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
    return result;
}
