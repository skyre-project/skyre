// name: ClearLinkedNodeChain  // src: GUESS (confidence: medium) (walks head[1] chain via node+8 links, recursively clears children, frees each node with size 16; des)
// Recursively frees a singly linked node chain (node+8 = next, child at node+8 of head), zeroing head links.

namespace {
// Struct_14018e9d0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018e9d0_cur {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14018e9d0_cur) == 0x10, "Struct_14018e9d0_cur layout");
}

namespace {
struct Struct_14018e9d0_child;
}

namespace {
// Struct_14018e9d0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018e9d0_child {
    void* unk00;                        // 00
    Struct_14018e9d0_child* next;      // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14018e9d0_child) == 0x10, "Struct_14018e9d0_child layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"
#include "types/_nested.h"

extern "C" void sub_14018e9d0(clib::BSSimpleList<void *>* head /* src: GUESS (medium) */) throw(...) {
    Struct_14018e9d0_cur* cur = (Struct_14018e9d0_cur*)head->next;  // src: GUESS (medium)
    if (cur) {
        do {
            void** link = (void**)&cur->next;  // src: GUESS (medium)
            cur = (Struct_14018e9d0_cur*)*link;
            *link = 0;
            Struct_14018e9d0_child* child = (Struct_14018e9d0_child*)head->next;  // src: GUESS (medium)
            if (child) {
                CallNoexcept(sub_14018e9d0, (clib::BSSimpleList<void *>*)child);
                CallNoexcept(operator_delete_sized, (void*)(child), 16);
            }
            head->next = (clib::BSSimpleList<void *> *)cur;
        } while (cur);
        head->item = 0;
    } else {
        head->item = 0;
    }
}
