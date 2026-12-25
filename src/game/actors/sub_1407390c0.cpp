// name: BSTArray<CachedValueData,BSTArrayHeapAllocator>::SetSize  // src: FO4_PDB (BSTArray<CachedValueData,BSTArrayHeapAllocator>::SetSize, grow rv6 G1)
// sub_1407390c0: resizes array to want elements, allocating or default-initializing new slots
#include "types/_nested.h"
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_1407390c0_slot: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1407390c0_slot {
    unsigned char _pad_0[0x4];
    unsigned char unk04;  // 04
    unsigned char _pad_5[0x3];
};
static_assert(sizeof(Struct_1407390c0_slot) == 0x8, "Struct_1407390c0_slot layout");
}

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void sub_140739080(void* arr, unsigned int start, unsigned int count);

extern "C" bool sub_1407390c0(clib::BSTArray<void>* arr /* src: GUESS (high) */, unsigned want /* src: GUESS (high) */) {
    bool ok = true;  // src: GUESS (medium)
    // header: +0x08 capacity, +0x10 size (unsigned)
    if (!want) {
        arr->size = want;
        return ok;
    }
    unsigned curSize = arr->size;  // src: GUESS (high)
    if (want == curSize) {
        arr->size = want;
        return ok;
    }
    unsigned cap = arr->capacity;  // src: GUESS (high)
    if (want > cap) {
        // grow: reallocate when storage exists, otherwise fresh allocation
        if (cap != 0)
            ok = BSTArrayHeapAllocator_Reallocate(arr, want, curSize, 0, 0, 8);
        else
            ok = BSTArrayHeapAllocator_Allocate(arr, want, 8);
        if (!ok)
            return ok;
        unsigned oldSize = arr->size;  // src: GUESS (medium)
        sub_140739080(arr, oldSize, want - oldSize);
    } else if (want >= curSize) {
        unsigned count = want - curSize;  // src: GUESS (medium)
        Struct_1407390c0_slot* slot = (Struct_1407390c0_slot*)&((unsigned long long*)arr->data)[curSize];  // src: GUESS (medium)
        if (count != 0) {
            // each new slot: zero dword plus a byte flag set to 1
            for (u64 remaining = count; remaining != 0; --remaining) {  // src: GUESS (low)
                *(unsigned*)slot = 0;
                slot->unk04 = 1;
                ++slot;
            }
        }
    }
    arr->size = want;
    return ok;
}
