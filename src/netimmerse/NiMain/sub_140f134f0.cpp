// name: NiTArray<NiPointer>::SetAt  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// NiTArray<NiPointer<T>>::SetAt
#include "shared_empty_slots.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f134f0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f134f0_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f134f0_vtbl) == 0x10, "Struct_140f134f0_vtbl layout");
}




namespace {

struct RefObj {
    Struct_140f134f0_vtbl* vtbl;
    volatile long refCount;
};

struct NiTArray {
    void* vtbl;
    RefObj** data;
    uint16_t maxSize;
    uint16_t firstFreeEntry;
    uint16_t size;
    uint16_t growBy;
};

}  // namespace

extern "C" void sub_140f134f0(NiTArray* self /* src: GUESS (high) */, unsigned int index /* src: GUESS (medium) */, RefObj** val /* src: GUESS (medium) */) {
    // one-time guarded init of the shared sentinel slot

    RefObj** base;  // src: GUESS (medium)
    u64 idx;  // src: GUESS (medium)
    if (index >= self->firstFreeEntry) {
        // index past the free watermark: grow the watermark and count a new non-null entry
        self->firstFreeEntry = index + 1;
        if (*val != (RefObj*)EmptySetAtSlot()) {
            ++self->size;
        }
        base = self->data;
        idx = index;
    } else {
        base = self->data;
        idx = index;
        RefObj* cur = base[index];  // src: GUESS (medium)
        // keep the live-entry count in sync when a slot flips between null and non-null
        if (*val != (RefObj*)EmptySetAtSlot()) {
            if (cur == (RefObj*)EmptySetAtSlot()) {
                ++self->size;
            }
        } else {
            if (cur != (RefObj*)EmptySetAtSlot()) {
                --self->size;
            }
        }
    }

    RefObj* rhs = *val;  // src: GUESS (medium)
    RefObj** slot = &base[idx];  // src: GUESS (medium)
    RefObj* old = *slot;  // src: GUESS (medium)
    // ref-count swap: addref new value, store it, release old value
    if (old != rhs) {
        if (rhs) {
            _InterlockedIncrement(&rhs->refCount);
        }
        *slot = rhs;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            ((NiRefObject*)old)->DeleteThis();
        }
    }
}
