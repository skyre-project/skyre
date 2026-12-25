// name: BSTArray12::Resize  // src: GUESS (confidence: medium) (grows via GrowWithGap or allocate, zero-fills 12-byte slots, writes count at +0x10; called from BSTA)
// Array resize: grows via sub_140ce0d50/cd0 when over capacity, zero-fills new 12-byte slots, sets count at +0x10.
#include "array_element.h"
#include "types/_nested.h"
#include <windows.h>

namespace {
// Struct_1404f88d0_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404f88d0_slot {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1404f88d0_slot) == 0xC, "Struct_1404f88d0_slot layout");
}

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void ZeroInitArrayRange_f8890(void* arr, unsigned int at, unsigned int n);  // 1404f8890

extern "C" bool sub_1404f88d0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    unsigned char succeeded = 1;  // src: GUESS (medium)
    if (count != 0) {
        unsigned oldCount = arr->size;  // src: GUESS (medium)
        if (count != oldCount) {
            unsigned capacity = arr->capacity;  // src: GUESS (medium)
            if (count > capacity) {
                // Grow: realloc path when an allocation exists, otherwise initial allocation.
                bool grown = capacity ? BSTArrayHeapAllocator_Reallocate(arr, count, oldCount, 0, 0, 0xC)  // src: GUESS (low)
                                      : BSTArrayHeapAllocator_Allocate(arr, count, 0xC);
                succeeded = grown;  // src: GUESS (medium)
                if (!grown)
                    return false;
                ZeroInitArrayRange_f8890(arr, arr->size, count - arr->size);
            } else if (count >= oldCount) {
                // Within capacity and growing: zero-fill the newly exposed 12-byte slots (shrinking is a no-op here).
                Struct_1404f88d0_slot* slot = ARRAY_ELEMENT(Struct_1404f88d0_slot, arr->data, oldCount);  // src: GUESS (medium)
                unsigned remaining = count - oldCount;  // src: GUESS (medium)
                do {
                    *(unsigned long long*)slot = 0;
                    slot->unk08 = 0;
                    ++slot;
                    --remaining;
                } while (remaining);
            }
        }
    }
    arr->size = count;
    return succeeded != 0;
}
