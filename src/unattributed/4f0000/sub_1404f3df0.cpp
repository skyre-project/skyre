// name: BSTArray<BSPathingLocation,BSTArrayHeapAllocator>::SetSize  // src: LE_MAP (?SetSize@?$BSTArray@VBSPathingLocation@@VBSTArrayHeapAllocator@@@@QAE_NI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Resize a 0x30-byte-element array to a2 entries (grow/shrink with element hooks); returns success.
#include "types/_nested.h"
#include "skd_ints.h"
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" void BSTArray_ConstructDefaultItems(void** arr, unsigned from, unsigned n);  // 1404f3b00
extern "C" void DestroyRecordRange_f3b50(void** arr, unsigned from, unsigned n);  // 1404f3b50
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

// Array layout as used here: data pointer at +0x00, capacity at +0x08, count at +0x10.
extern "C" bool sub_1404f3df0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (high) */) {
    clib::BSTArray<void>* origArr = arr;  // src: GUESS (medium)
    bool result = true;  // src: GUESS (medium)
    unsigned oldCount;  // src: GUESS (medium)
    unsigned capacity;  // src: GUESS (medium)
    bool grown;  // src: GUESS (medium)
    if (!newCount) {
        // Shrink to zero: run the element hook on every existing entry first.
        char* elem = (char*)arr->data;  // src: GUESS (medium)
        if (elem) {
            unsigned n = arr->size;  // src: GUESS (medium)
            if (n) {
                u64 remaining = n;  // src: GUESS (medium)
                do {
                    BSPathingLocation_dtor_b6ab0(elem);
                    elem += 0x30;
                    --remaining;
                } while (remaining);
            }
        }
        goto L16;
    }
    oldCount = arr->size;
    if (newCount == oldCount) {
        result = true;
        goto L16;
    }
    capacity = arr->capacity;
    if (newCount <= capacity) {
        if (newCount < oldCount) {
            DestroyRecordRange_f3b50((void**)arr, newCount, oldCount - newCount);
            goto L16;
        }
        goto L15;
    }
    // Empty buffer needs a fresh allocation; otherwise reallocate with the existing count.
    if (capacity)
        grown = BSTArrayHeapAllocator_Reallocate(arr, newCount, oldCount, 0, 0, 0x30);
    else
        grown = BSTArrayHeapAllocator_Allocate(arr, newCount, 0x30);
    result = grown;
    if (grown) {
        oldCount = origArr->size;
        arr = origArr;
        goto L15;
    }
    return result;
L15:
    // Growing: construct the new tail entries.
    BSTArray_ConstructDefaultItems((void**)arr, oldCount, newCount - oldCount);
L16:
    origArr->size = newCount;
    return result;
}
