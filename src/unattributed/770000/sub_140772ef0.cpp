// name: BSTArrayBase::SetSize  // src: GUESS (confidence: medium) (grows capacity via GrowWithGap when needed, zero-fills new 16-byte slots, stores new count at arr+0x)
// sub_140772ef0: cloned from sub_14039ab20 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140772ef0: resize a 16-byte-element array to `want` (grow via allocator, zero-fill new slots), returns success.
#include "types/_nested.h"

namespace {
// Struct_140772ef0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140772ef0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140772ef0_data_el) == 0x10, "Struct_140772ef0_data_el layout");
}

namespace {
// Struct_140772ef0_q: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140772ef0_q {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140772ef0_q) == 0x10, "Struct_140772ef0_q layout");
}
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void sub_14076a720(void* arr, unsigned at, unsigned count);

extern "C" bool sub_140772ef0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned want /* src: GUESS (high) */) {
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
            sub_14076a720(arr, arr->size, want - arr->size);
            goto set;
        }
    }
    if (want < arr->size)
        goto set;
    {
        unsigned size = arr->size;  // src: GUESS (medium)
        unsigned n = want - size;  // src: GUESS (medium)
        if (n) {
            // zero-fill the newly added 16-byte slots
            Struct_140772ef0_q* q = (Struct_140772ef0_q*)((Struct_140772ef0_data_el*)arr->data)[(unsigned long long)size].unk00;  // src: GUESS (medium)
            unsigned c = n;  // src: GUESS (medium)
            do {
                *(unsigned long long*)q = 0;
                q->unk08 = 0;
                ++q;
                --c;
            } while (c);
        }
    }
set:
    arr->size = newCount;
    return ok;  // src: GUESS (low)
}
