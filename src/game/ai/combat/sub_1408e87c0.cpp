// name: BSTArray::Resize  // src: GUESS (confidence: medium) (grows via GrowWithGap or initial alloc, zero-fills new 0x40-byte slots, then sets count)
#include "types/_nested.h"
#include <stdint.h>

namespace {
// Struct_1408e87c0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e87c0_base {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408e87c0_base) == 0x20, "Struct_1408e87c0_base layout");
}

namespace {
// Struct_1408e87c0_slot: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1408e87c0_slot {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x1C];
};
static_assert(sizeof(Struct_1408e87c0_slot) == 0x40, "Struct_1408e87c0_slot layout");
}

// Opaque_1408e87c0_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408e87c0_arr;

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void sub_1408e7890(void* arr, unsigned int idx, unsigned int n);

// resize-array helper: grow/zero-fill 0x40-byte slots to a2 elements, then set count
extern "C" unsigned char sub_1408e87c0(Opaque_1408e87c0_arr* arr /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (medium) */) {
    clib::BSTArray<void>* self = (clib::BSTArray<void>*)arr;  // src: GUESS (high)
    unsigned want = newCount;  // src: GUESS (medium)
    unsigned char result = 1;  // src: GUESS (medium)
    unsigned oldCount, capacity, addCount;  // src: GUESS (medium)
    Struct_1408e87c0_base* base;  // src: GUESS (medium)
    Struct_1408e87c0_slot* slot;  // src: GUESS (medium)
    unsigned remaining;  // src: GUESS (medium)
    unsigned char grew;  // src: GUESS (medium)
    unsigned count;  // src: GUESS (medium)

    if (newCount == 0)
        goto L13;
    oldCount = self->size;
    if (newCount == oldCount)
        goto L13;
    capacity = self->capacity;
    if (newCount <= capacity) {
        if (newCount >= oldCount) {
            addCount = newCount - oldCount;
            base = (Struct_1408e87c0_base*)((char*)self->data + ((uint64_t)oldCount << 6));
            if (addCount) {
                // zero-fill the newly exposed slots
                slot = (Struct_1408e87c0_slot*)&base->unk18;
                remaining = addCount;
                do {
                    *(uint64_t*)((char*)slot - 8) = 0;
                    *(unsigned*)slot = 0;
                    slot->unk18 = 0;
                    slot->unk20 = 0;
                    ++slot;
                    --remaining;
                } while (remaining);
            }
        }
        goto L13;
    }
    if (capacity)
        grew = BSTArrayHeapAllocator_Reallocate(arr, newCount, oldCount, 0, 0, 0x40);
    else
        grew = BSTArrayHeapAllocator_Allocate(arr, newCount, 0x40);
    result = grew;
    if (grew) {
        count = self->size;
        sub_1408e7890(arr, count, want - count);
    L13:
        self->size = want;
    }
    return result;
}
