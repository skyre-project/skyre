// name: BSSimpleList_ForEachOrClear  // src: GUESS (confidence: medium) (walks list[1] via +8 next links; callback iterates, null callback recursively frees nodes; called fr)
#include <windows.h>

namespace {
// Struct_140260200_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140260200_node {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140260200_node) == 0x10, "Struct_140260200_node layout");
}

namespace {
struct Struct_140260200_child;
}

// Opaque_140260200_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140260200_context;

// Opaque_140260200_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140260200_result;

namespace {
// Struct_140260200_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140260200_child {
    void* unk00;                        // 00
    Struct_140260200_child* next;      // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140260200_child) == 0x10, "Struct_140260200_child layout");
}

namespace {
// Struct_140260200_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140260200_list {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140260200_list) == 0x10, "Struct_140260200_list layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// Walks the singly linked list at list[1] (next link at +8). Calls the callback on each node,
// or, when no callback is given, recursively clears the child list and frees the node.
extern "C" void* sub_140260200(Struct_140260200_list* list /* src: GUESS (medium) */,
                               long long (*callback)(void*, void*) /* src: GUESS (medium) */,
                               Opaque_140260200_context* context /* src: GUESS (low) */) {
    Opaque_140260200_result* result = 0;
    Struct_140260200_node* node = (Struct_140260200_node*)list->next;  // src: GUESS (high) first node of the list
    if (node) {
        do {
            void** nextPtr = (void**)&node->next;  // src: GUESS (high) link field at +8
            node = (Struct_140260200_node*)*nextPtr;
            *nextPtr = 0;  // detach the node before processing it
            if (callback) {
                result = (Opaque_140260200_result*)callback(list->next, context);
            } else {
                Struct_140260200_child* child = (Struct_140260200_child*)list->next;  // src: GUESS (medium) node being torn down
                if (child) {
                    sub_140260200((Struct_140260200_list*)child, 0, 0);
                    operator_delete_sized(child, 0x10);  // free with flag 0x10
                }
            }
            list->next = node;
        } while (node);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
    return result;
}
