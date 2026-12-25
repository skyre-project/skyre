// name: BSTArray<FR2Vect3TC<float>,BSTArrayHeapAllocator>::SetSize  // src: LE_MAP (?SetSize@?$BSTArray@V?$FR2Vect3TC@M@@VBSTArrayHeapAllocator@@@@QAE_NI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1415a6ad0: cloned from sub_1404f88d0 (same instruction shape; address references re-pointed by shapeclone.py)
// Array resize: grows via sub_140ce0d50/cd0 when over capacity, zero-fills new 12-byte slots, sets count at +0x10.
#include "types/_nested.h"
#include <windows.h>

namespace {
// Struct_1415a6ad0_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415a6ad0_slot {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1415a6ad0_slot) == 0xC, "Struct_1415a6ad0_slot layout");
}

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void BSTArray_InitializeRange(void* arr, unsigned at, unsigned n);  // 1415a6640

extern "C" bool sub_1415a6ad0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (medium) */) {
    unsigned char success = 1;  // src: GUESS (low)
    if (newCount != 0) {
        unsigned count = arr->size;  // src: GUESS (medium)
        if (newCount != count) {
            unsigned capacity = arr->capacity;  // src: GUESS (medium)
            if (newCount > capacity) {
                bool grown = capacity ? BSTArrayHeapAllocator_Reallocate(arr, newCount, count, 0, 0, 0xC)  // src: GUESS (low)
                                      : BSTArrayHeapAllocator_Allocate(arr, newCount, 0xC);  // src: GUESS (medium)
                success = grown;
                if (!grown)
                    return false;
                BSTArray_InitializeRange(arr, arr->size, newCount - arr->size);
            } else if (newCount >= count) {
                // zero-fill the newly exposed 12-byte slots
                Struct_1415a6ad0_slot* slot = (Struct_1415a6ad0_slot*)((char*)arr->data + 0xC * count);  // src: GUESS (medium)
                unsigned remaining = newCount - count;  // src: GUESS (medium)
                do {
                    *(unsigned long long*)slot = 0;
                    slot->unk08 = 0;
                    ++slot;
                    --remaining;
                } while (remaining);
            }
        }
    }
    arr->size = newCount;
    return success != 0;
}
