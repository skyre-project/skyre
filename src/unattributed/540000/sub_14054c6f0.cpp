// name: BSTArray<CachedRaycastData,BSTArrayHeapAllocator>::SetSize  // src: LE_MAP (?SetSize@?$BSTArray@VCachedRaycastData@@VBSTArrayHeapAllocator@@@@QAE_NI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Resize a 0x38-stride array to `want` elements (destroy via vtbl[0] when shrinking to 0, grow/shrink helpers otherwise); returns success.
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

// Opaque_14054c6f0_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14054c6f0_arr;

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50
extern "C" void BSTArray_CachedRaycastData_ConstructElements(void* arr, unsigned from, unsigned n);  // 14054c3c0
extern "C" long long BSTArray_CachedRaycastData_BSTArrayHeapAllocator_DestructItems(char** self, unsigned idx, unsigned count);  // 14054c420

extern "C" unsigned int sub_14054c6f0(Opaque_14054c6f0_arr* arr /* src: GUESS (high) */, unsigned want /* src: GUESS (high) */) {
    clib::BSTArray<void>* base = (clib::BSTArray<void>*)arr;  // src: GUESS (medium)
    bool ok = true;  // src: GUESS (medium)
    unsigned count;  // src: GUESS (medium)
    unsigned cap;  // src: GUESS (medium)
    if (want == 0) {
        // Destroy every element, then store the new (zero) count.
        char* elem = (char*)base->data;  // src: GUESS (medium)
        if (elem) {
            unsigned oldCount = base->size;  // src: GUESS (medium)
            if (oldCount) {
                u64 remaining = oldCount;  // src: GUESS (medium)
                do {
                    ((PolymorphicObject*)elem)->DeletingDtor(0);
                    elem += 0x38;
                    remaining--;
                } while (remaining);
            }
        }
        goto store;
    }
    count = base->size;
    if (want == count) {
        goto store;
    }
    cap = base->capacity;
    if (want <= cap) {
        if (want < count) {
            BSTArray_CachedRaycastData_BSTArrayHeapAllocator_DestructItems((char**)base, want, count - want);
            goto store;
        }
        goto grow_fill;
    }
    if (cap) {
        ok = BSTArrayHeapAllocator_Reallocate(arr, want, count, 0, 0, 0x38);
    } else {
        ok = BSTArrayHeapAllocator_Allocate(arr, want, 0x38);
    }
    if (!ok) {
        return (bool)(ok);
    }
grow_fill:
    BSTArray_CachedRaycastData_ConstructElements(base, count, want - count);
store:
    base->size = want;
    return (bool)(ok);
}
