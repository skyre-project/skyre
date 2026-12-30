// name: DestroyChildNodeList  // src: GUESS (confidence: low) (recursively clears node[1] chain, frees each child via sub_1415a743c with size 0x10)
// Recursive singly-linked node-list teardown (frees children with size 0x10).

namespace {
// Struct_14078b5a0_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078b5a0_next {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14078b5a0_next) == 0x10, "Struct_14078b5a0_next layout");
}

namespace {
struct Struct_14078b5a0_child;
}

// Opaque_14078b5a0_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14078b5a0_result;

namespace {
// Struct_14078b5a0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078b5a0_child {
    void* unk00;                        // 00
    Struct_14078b5a0_child* next;      // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14078b5a0_child) == 0x10, "Struct_14078b5a0_child layout");
}

namespace {
// Struct_14078b5a0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14078b5a0_node {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14078b5a0_node) == 0x10, "Struct_14078b5a0_node layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void sub_14078b5a0(Struct_14078b5a0_node* node /* src: GUESS (medium) */) throw(...) {
    Struct_14078b5a0_next* next = (Struct_14078b5a0_next*)node->next;  // src: GUESS (medium)
    if (next) {
        do {
            void** nextLink = (void**)&next->next;  // src: GUESS (medium)
            next = (Struct_14078b5a0_next*)*nextLink;
            *nextLink = 0;
            Struct_14078b5a0_child* child = (Struct_14078b5a0_child*)node->next;  // src: GUESS (medium)
            if (child) {
                CallNoexcept(sub_14078b5a0, (Struct_14078b5a0_node*)child);
                CallNoexcept(operator_delete_sized, (void*)(child), 0x10);
            }
            node->next = next;
        } while (next);
        node->unk00 = 0;
    } else {
        node->unk00 = 0;
    }
}
