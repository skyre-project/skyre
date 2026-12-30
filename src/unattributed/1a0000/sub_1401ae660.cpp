#include "skd_ints.h"
// name: FreeNodeChain  // src: GUESS (confidence: low) (recursively frees a singly linked chain via next at +8, nulls links, deallocates each node)
// sub_1401ae660: recursive free of a singly linked node list (next at +8), resets head at +8 and owner at +0.

namespace {
// Struct_1401ae660_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ae660_next {
    unsigned long long unk00;           // 00
    unsigned long long next;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401ae660_next) == 0x10, "Struct_1401ae660_next layout");
}

extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
typedef void* (*FreeFn)(void*, unsigned int);

extern "C" void* sub_1401ae660(Struct_1401ae660_next* list /* src: GUESS (medium) */) {
    try {
        Struct_1401ae660_next* listHeader = list;  // src: GUESS (medium) (view of the list header as 8-byte slots)
        u64 zero = 0;  // src: GUESS (high) (null value written to links)
        Struct_1401ae660_next* next = (Struct_1401ae660_next*)listHeader->next;  // src: GUESS (medium) (first node at +8)
        void* lastSlot = 0;  // src: GUESS (medium) (last freed slot, returned)
        if (next) {
            do {
                lastSlot = &next->next;
                next = (Struct_1401ae660_next*)next->next;  // advance before the node is released
                *(unsigned long long*)lastSlot = zero;
                Struct_1401ae660_next* node = (Struct_1401ae660_next*)listHeader->next;  // src: GUESS (medium) (current child node)
                if (node) {
                    sub_1401ae660(node);
                    lastSlot = ((FreeFn)operator_delete_sized)(node, 0x10);
                }
                listHeader->next = (unsigned long long)next;
            } while (next);
        }
        list->unk00 = zero;
        return lastSlot;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
