// name: BSTArray<BGSHeadPart*,BSTArrayHeapAllocator>::SetSize  // src: FO4_PDB (order: BSTArray<BGSHeadPart * __ptr64,BSTArrayHeapAllocator>::SetSize; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 138, here 113)
// sub_140391230: set count field at +0x10 to a2, growing array via sub_140ce0d50/sub_140ce0cd0 when needed; returns success flag.
#include "types/_nested.h"
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" char sub_140391230(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (medium) */) {
    unsigned requested = newCount;  // src: GUESS (medium) copy of the argument, kept for the final store
    char success = 1;  // src: GUESS (medium) return flag, 1 = ok
    if (newCount != 0) {
        unsigned curCount = array->size;  // src: GUESS (medium) count field at +0x10
        if (newCount == curCount) {
            array->size = newCount;
            return success;  // src: GUESS (low)
        }
        unsigned capacity = array->capacity;  // src: GUESS (medium) capacity field at +0x8
        if (newCount > capacity) {
            // grow: reallocate when already allocated, otherwise allocate fresh
            if (capacity)
                success = BSTArrayHeapAllocator_Reallocate(array, newCount, curCount, 0, 0, 8);  // src: GUESS (low)
            else
                success = BSTArrayHeapAllocator_Allocate(array, newCount, 8);  // src: GUESS (low)
            if (!success)
                return success;  // src: GUESS (low)
        }
    }
    array->size = requested;
    return success;  // src: GUESS (low)
}
