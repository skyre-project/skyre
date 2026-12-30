// name: GASValue::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: GUESS (confidence: medium) (by the kind of value visits the object, function or property it holds; the array's function of that name calls it)
// sub_140d0b530: Scaleform value release / collector list link helper
#include "types/GRefCountCollector_323.h"
#include <stdint.h>

namespace {
// Struct_140d0b530_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0b530_a1 {
    unsigned char _pad_0[0x8];
    void* payload;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0b530_a1) == 0x10, "Struct_140d0b530_a1 layout");
}

extern "C" void GASFunctionRefBase_ForEachChild_GC_15850(void* pair, void* ctx);  // 140d15850

namespace {
struct Node {
    void* pad0;
    Node* prev;
    uint32_t flags;
    uint32_t pad14;
    Node* next;
};

__forceinline bool is_queued(const Node* n) {
    return (uint8_t)(n->flags >> 27) & 1;
}
}

extern "C" void sub_140d0b530(Struct_140d0b530_a1* entry /* src: GUESS (high) */, GRefCountCollector_323* collector /* src: GUESS (low) */) {
    uint8_t tag = *(uint8_t*)entry;
    if (tag == 8) {
        GASFunctionRefBase_ForEachChild_GC_15850(&entry->payload, collector);
        return;
    }
    Node* n;
    if (tag == 6) {
        n = (Node*)entry->payload;
        if (!n)
            return;
    } else if (tag == 9) {
        n = (Node*)entry->payload;
    } else {
        return;
    }
    --n->flags;
    if (!is_queued(n)) {
        Node** head = (Node**)&collector->pLastPtr;
        n->next = (*head)->prev->next;
        n->prev = (*head)->prev;
        (*head)->prev->next = n;
        (*head)->prev = n;
        *head = n;
        n->flags |= 0x8000000u;
    }
}
