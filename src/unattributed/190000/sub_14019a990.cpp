// name: ClearChildNodeList  // src: GUESS (confidence: medium) (recurses into each child, frees it with size 0x10, then nulls the list head)

namespace {
// Struct_14019a990_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019a990_cur {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14019a990_cur) == 0x10, "Struct_14019a990_cur layout");
}

namespace {
struct Struct_14019a990_child;
}

namespace {
// Struct_14019a990_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019a990_child {
    void* unk00;                        // 00
    Struct_14019a990_child* next;      // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14019a990_child) == 0x10, "Struct_14019a990_child layout");
}

namespace {
// Struct_14019a990_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14019a990_node {
    void* unk00;                        // 00
    void* head;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019a990_node) == 0x10, "Struct_14019a990_node layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

// Recursively releases a node's child list; each child is freed with size 0x10 after its own children are cleared.
#include "call_noexcept.h"

extern "C" void sub_14019a990(Struct_14019a990_child* p /* src: GUESS (medium) */) throw(...) {
    Struct_14019a990_node* node = (Struct_14019a990_node*)p;  // src: GUESS (medium)
    Struct_14019a990_cur* cur = (Struct_14019a990_cur*)node->head;  // src: GUESS (medium)
    if (cur) {
        do {
            char** linkSlot = (char**)&cur->next;  // src: GUESS (low)
            cur = (Struct_14019a990_cur*)*linkSlot;
            *linkSlot = 0;
            Struct_14019a990_child* child = (Struct_14019a990_child*)node->head;  // src: GUESS (medium)
            if (child) {
                CallNoexcept(sub_14019a990, child);
                CallNoexcept(operator_delete_sized, (void*)(child), 0x10);
            }
            node->head = cur;
        } while (cur);
        node->unk00 = 0;
    } else {
        node->unk00 = 0;
    }
}
