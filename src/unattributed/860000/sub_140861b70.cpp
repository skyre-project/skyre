// name: BSTArray::SetSize  // src: GUESS (confidence: medium) (writes count at +0x10, grows via GrowWithGap when over capacity at +0x8)
// Set count at +0 with lazy growth of array at +0 (cap at +8, elem size 0x18).
#include "types/_nested.h"
#include <windows.h>

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" char sub_140861b70(clib::BSTArray<void>* arr /* src: GUESS (medium) array header at +0 */, unsigned count /* src: GUESS (medium) requested element count */) {
    char ok = 1;  // src: GUESS (medium) success flag returned to caller
    if (count != 0) {
        unsigned curCount = arr->size;  // src: GUESS (medium) current count at +0x10
        if (count == curCount) {
            arr->size = count;
            return ok;  // src: GUESS (low)
        }
        unsigned capacity = arr->capacity;  // src: GUESS (medium) capacity at +0x8
        if (count > capacity) {
            // grow: reallocate when already allocated, otherwise allocate fresh
            if (capacity)
                ok = BSTArrayHeapAllocator_Reallocate(arr, count, curCount, 0, 0, 0x18);  // src: GUESS (low)
            else
                ok = BSTArrayHeapAllocator_Allocate(arr, count, 0x18);  // src: GUESS (low)
            if (!ok)
                return ok;  // src: GUESS (low)
        }
    }
    arr->size = count;
    return ok;  // src: GUESS (low)
}
