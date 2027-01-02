// name: FreeBlockList  // src: GUESS (confidence: low) (drains a list at self+0x78, freeing 0x41c blocks and 0x10-byte nodes until empty)
// sub_140347730: drain list at self+0x78 (pop head, free 0x41c block, then node + 0x10 block)
#include "types/_nested.h"

namespace {
// Struct_140347730_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140347730_self {
    unsigned char _pad_0[0x78];
    unsigned char blocks[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140347730_self) == 0x80, "Struct_140347730_self layout");
}

extern "C" unsigned char sub_14034c680(void* a);
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void* sub_14034c6a0(void* list, void* fn, long long arg);

typedef void (*FreeSizedFn)(void*, unsigned);

extern "C" void sub_140347730(Struct_140347730_self* self /* src: GUESS (medium) */) {
    clib::BSSimpleList<void *>* list = (clib::BSSimpleList<void *>*)&self->blocks;  // src: GUESS (medium)
    if (!list)
        return;
    while (!sub_14034c680(list)) {
        // list[0] holds the current 0x41c-byte block
        ((FreeSizedFn)operator_delete_sized)(list->item, 0x41c);
        clib::BSSimpleList<void *>* head = list->next;  // src: GUESS (medium)
        if (head) {
            // unlink head node and advance the list
            list->next = head->next;
            list->item = head->item;
            head->next = 0;
            sub_14034c6a0(head, 0, 0);
            ((FreeSizedFn)operator_delete_sized)(head, 0x10);
        } else {
            list->item = 0;
        }
    }
}
