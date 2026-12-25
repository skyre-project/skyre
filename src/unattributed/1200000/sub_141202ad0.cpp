// name: BSTArray<char,BSTArrayHeapAllocator>::SetSize  // src: FO4_PDB (BSTArray<char,BSTArrayHeapAllocator>::SetSize, callgraph sim 0.86)
#include "types/_nested.h"
#include <windows.h>

// Opaque_141202ad0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141202ad0_self;

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

// Set element count at +0x10, growing storage via sub_140ce0d50/sub_140ce0cd0 when count exceeds capacity at +0x8.
extern "C" bool sub_141202ad0(clib::BSTArray<void>* array /* src: GUESS (low) */, unsigned want) {
    bool ok = true;  // src: GUESS (medium)
    if (want != 0) {
        unsigned count = array->size;  // src: GUESS (medium)
        if (want == count) {
            array->size = want;
            return ok;  // src: GUESS (low)
        }
        unsigned capacity = array->capacity;  // src: GUESS (medium)
        if (want > capacity) {
            // Grow: realloc path when storage exists, first allocation otherwise.
            if (capacity)
                ok = BSTArrayHeapAllocator_Reallocate(array, want, count, 0, 0, 1);  // src: GUESS (low)
            else
                ok = BSTArrayHeapAllocator_Allocate(array, want, 1);  // src: GUESS (low)
            if (!ok)
                return ok;  // src: GUESS (low)
        }
    }
    array->size = want;
    return ok;  // src: GUESS (low)
}
