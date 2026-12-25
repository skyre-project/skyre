// name: BSTArray::Resize  // src: GUESS (confidence: medium) (resizes count at +0x10 to want, zero-fills new 12-byte slots, calls GrowWithGap on growth)
// Resize a 12-byte-element array (data@+0, cap@+8, count@+0x10) to a new count; returns success.
#include "types/_nested.h"
#include <string.h>
#include <stdint.h>

namespace {
// Struct_140822ee0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140822ee0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_140822ee0_data_el) == 0xC, "Struct_140822ee0_data_el layout");
}

namespace {
// Struct_140822ee0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140822ee0_cur {
    unsigned char _pad_0[0x8];
    unsigned short unk08;               // 08
    unsigned char unk0A;                // 0A
    unsigned char _pad_B[0x1];
};
static_assert(sizeof(Struct_140822ee0_cur) == 0xC, "Struct_140822ee0_cur layout");
}

// Opaque_140822ee0_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140822ee0_arr;

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" char* ZeroFillElementRange_22ce0(void* arr, unsigned int idx, unsigned int n);  // 140822ce0

extern "C" bool sub_140822ee0(Opaque_140822ee0_arr* arr /* src: GUESS (medium) */, unsigned want /* src: GUESS (medium) */) {
    clib::BSTArray<void>* self = (clib::BSTArray<void>*)arr;
    unsigned newCount = want;  // src: GUESS (medium)
    bool ok = true;  // src: GUESS (medium)
    unsigned oldCount;  // src: GUESS (medium)
    unsigned cap;  // src: GUESS (medium)
    unsigned fillCount;  // src: GUESS (medium)
    Struct_140822ee0_cur* cur;  // src: GUESS (medium)
    bool grew;  // src: GUESS (medium)
    if (want == 0)
        goto L12;
    oldCount = self->size;
    if (want == oldCount)
        goto L12;
    cap = self->capacity;
    if (want <= cap) {
        if (want >= oldCount) {
            fillCount = want - oldCount;
            cur = (Struct_140822ee0_cur*)((Struct_140822ee0_data_el*)self->data)[(size_t)oldCount].unk00;
            if (fillCount) {
                // Zero each new 12-byte slot: 8 bytes, then 2, then 1 (the remaining byte is padding).
                do {
                    *(uint64_t*)cur = 0;
                    cur->unk08 = 0;
                    cur->unk0A = 0;
                    ++cur;
                    --fillCount;
                } while (fillCount);
            }
        }
        goto L12;
    }
    if (cap)
        grew = BSTArrayHeapAllocator_Reallocate(arr, want, oldCount, 0, 0, 0xC);
    else
        grew = BSTArrayHeapAllocator_Allocate(arr, want, cap + 12);
    ok = grew;
    if (grew) {
        ZeroFillElementRange_22ce0(arr, self->size, newCount - self->size);
    L12:
        self->size = newCount;
    }
    return ok;  // src: GUESS (low)
}
