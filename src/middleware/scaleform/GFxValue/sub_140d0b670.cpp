// name: GASValue::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: GUESS (confidence: medium) (by the kind of value visits the object, function or property it holds; the array's function of that name calls it)
// sub_140d0b670: Scaleform Value / RefCounted GC mark & list-move helper
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140d0b670_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0b670_a1 {
    unsigned char _pad_0[0x8];
    void* payload;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0b670_a1) == 0x10, "Struct_140d0b670_a1 layout");
}

extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(void* pair, void* ctx);  // 140d15c20

namespace {
struct GCNode {
    void* pad0;
    GCNode* volatile next;
    volatile uint32_t refCount;
    uint32_t pad14;
    GCNode* volatile prev;
};

struct GCList {
    void* pad0;
    GCNode* head;
};

struct GCContext {
    char pad0[0x58];
    GCList* volatile list;
};

__forceinline bool TestBit27(uint32_t v) {
    return (uint8_t)(v >> 0x1B) & 1;
}
}  // namespace

extern "C" void sub_140d0b670(Struct_140d0b670_a1* entry /* src: GUESS (high) */, GCContext* collector /* src: GUESS (low) */) {
    uint8_t t = *(uint8_t*)entry;
    if (t == 8) {
        GASFunctionRefBase_ForEachChild_GC_15c20(&entry->payload, collector);
        return;
    }
    GCNode* node;
    if (t == 6) {
        node = (GCNode*)entry->payload;
        if (!node) {
            return;
        }
    } else if (t == 9) {
        node = (GCNode*)entry->payload;
    } else {
        return;
    }

    ++node->refCount;
    uint32_t rc = node->refCount;
    if ((rc & 0x70000000u) != 0) {
        uint32_t newRc = rc & 0x8FFFFFFFu;
        node->refCount = newRc;
        if (TestBit27(newRc)) {
            node->prev->next = node->next;
            node->next->prev = node->prev;
            node->prev = collector->list->head->prev;
            node->next = collector->list->head;
            collector->list->head->prev = node;
            collector->list->head = node;
        }
    }
}
