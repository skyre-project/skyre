// name: BSTArray::Resize  // src: GUESS (confidence: medium) (grows via GrowWithGap, zero-fills new 12-byte slots, sets count at +0x10)
// sub_1404c0f60: cloned from sub_1404f88d0 (same instruction shape; address references re-pointed by shapeclone.py)
// Array resize: grows via sub_140ce0d50/cd0 when over capacity, zero-fills new 12-byte slots, sets count at +0x10.
#include "array_element.h"
#include "types/_nested.h"
#include <windows.h>

namespace {
// Struct_1404c0f60_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c0f60_slot {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1404c0f60_slot) == 0xC, "Struct_1404c0f60_slot layout");
}

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" char* BSTArray_ConstructVertexRange(void* arr, unsigned int at, unsigned int n);  // 1404c07c0

extern "C" bool sub_1404c0f60(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    unsigned char ok = 1;  // src: GUESS (medium) (becomes false only if a grow call fails)
    if (count != 0) {
        unsigned curCount = arr->size;  // src: GUESS (high)
        if (count != curCount) {
            unsigned capacity = arr->capacity;  // src: GUESS (high)
            if (count > capacity) {
                // Grow: realloc path when already allocated, initial alloc otherwise
                bool grown = capacity ? BSTArrayHeapAllocator_Reallocate(arr, count, curCount, 0, 0, 0xC) : BSTArrayHeapAllocator_Allocate(arr, count, 0xC);  // src: GUESS (low)
                ok = grown;
                if (!grown)
                    return false;
                BSTArray_ConstructVertexRange(arr, arr->size, count - arr->size);
            } else if (count >= curCount) {
                // Shrink-free path: zero-fill the newly exposed 12-byte slots
                Struct_1404c0f60_slot* slot = ARRAY_ELEMENT(Struct_1404c0f60_slot, arr->data, curCount);  // src: GUESS (medium)
                unsigned remaining = count - curCount;  // src: GUESS (medium)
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
    return ok != 0;
}
