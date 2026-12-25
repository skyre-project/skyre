// name: BSTArray::Resize  // src: GUESS (confidence: medium) (grows via GrowWithGap or Alloc, zero-fills new 16-byte slots, stores count at +0x10)
// sub_14029e060: cloned from sub_14039ab20 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14029e060: resize a 16-byte-element array to `want` (grow via allocator, zero-fill new slots), returns success.
#include "types/_nested.h"

namespace {
// Struct_14029e060_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14029e060_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14029e060_data_el) == 0x10, "Struct_14029e060_data_el layout");
}

namespace {
// Struct_14029e060_slot: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14029e060_slot {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14029e060_slot) == 0x10, "Struct_14029e060_slot layout");
}
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr /* src: GUESS (medium) */, unsigned int want /* src: GUESS (medium) */, int elemSize /* src: GUESS (low) */);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr /* src: GUESS (medium) */, unsigned int want /* src: GUESS (medium) */, unsigned int front /* src: GUESS (low) */, unsigned int gap /* src: GUESS (low) */, unsigned int tail /* src: GUESS (low) */, unsigned int elemSz /* src: GUESS (low) */);  // 140ce0d50
extern "C" void* sub_14029cef0(void* arr /* src: GUESS (medium) */, unsigned int at /* src: GUESS (low) */, unsigned int count /* src: GUESS (low) */);

extern "C" bool sub_14029e060(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned want /* src: GUESS (medium) */) {
    unsigned newCount = want;  // src: GUESS (medium)
    bool ok = true;  // src: GUESS (medium)
    if (want == 0)
        goto set;
    if (want == arr->size)
        goto set;
    {
        unsigned cap = arr->capacity;  // src: GUESS (medium)
        if (want > cap) {
            if (cap)
                ok = BSTArrayHeapAllocator_Reallocate(arr, want, arr->size, 0, 0, 0x10);  // src: GUESS (low)
            else
                ok = BSTArrayHeapAllocator_Allocate(arr, want, 0x10);  // src: GUESS (low)
            if (!ok)
                return ok;  // src: GUESS (low)
            sub_14029cef0(arr, arr->size, want - arr->size);
            goto set;
        }
    }
    if (want < arr->size)
        goto set;
    {
        unsigned size = arr->size;  // src: GUESS (medium)
        unsigned added = want - size;  // src: GUESS (medium)
        if (added) {
            Struct_14029e060_slot* slot = (Struct_14029e060_slot*)((Struct_14029e060_data_el*)arr->data)[(unsigned long long)size].unk00;  // src: GUESS (medium)
            unsigned remaining = added;  // src: GUESS (medium)
            do {
                *(unsigned long long*)slot = 0;
                slot->unk08 = 0;
                ++slot;
                --remaining;
            } while (remaining);
        }
    }
set:
    arr->size = newCount;
    return ok;  // src: GUESS (low)
}
