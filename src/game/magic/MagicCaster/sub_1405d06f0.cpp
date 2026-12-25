// name: BSTArray<BSSoundHandle,BSTArrayHeapAllocator>::SetSize  // src: LE_MAP (?SetSize@?$BSTArray@VBSSoundHandle@@VBSTArrayHeapAllocator@@@@QAE_NI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Ensure/set element count at +0x10 (grow capacity at +0x8 via helpers when needed); returns success flag.
#include "types/_nested.h"

// Opaque_1405d06f0_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405d06f0_arr;
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" char* sub_1405d0370(void* arr, unsigned int count, unsigned int n);

extern "C" bool sub_1405d06f0(Opaque_1405d06f0_arr* arr /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (medium) */) {
    clib::BSTArray<void>* base = (clib::BSTArray<void>*)arr;  // src: GUESS (medium)
    unsigned char success = 1;  // src: GUESS (medium)
    unsigned curCount;  // src: GUESS (medium)
    unsigned capacity;  // src: GUESS (medium)
    unsigned char grownOk;  // src: GUESS (medium)
    if (!newCount)
        goto L11;
    curCount = base->size;
    if (newCount == curCount)
        goto L11;
    capacity = base->capacity;
    if (newCount <= capacity) {
        if (newCount < curCount)
            goto L11;
        goto L10;
    }
    if (capacity)
        grownOk = BSTArrayHeapAllocator_Reallocate(arr, newCount, curCount, 0, 0, 0xc);
    else
        grownOk = BSTArrayHeapAllocator_Allocate(arr, newCount, capacity + 0xc);
    success = grownOk;
    if (grownOk) {
        curCount = base->size;
        goto L10;
    }
    return success;  // src: GUESS (low)
L10:
    sub_1405d0370(arr, curCount, newCount - curCount);
L11:
    base->size = newCount;
    return success;  // src: GUESS (low)
}
