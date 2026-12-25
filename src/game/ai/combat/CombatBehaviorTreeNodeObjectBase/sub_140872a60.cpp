// name: BSTArray<BSTTuple<unsigned int,CombatBehaviorThread*>,BSTArrayHeapAllocator>::SetSize  // src: FO4_PDB (order: BSTArray<BSTTuple<unsigned int,CombatBehaviorThread * __ptr64>,BSTArrayHeapAllocator>::SetSize; bytes alike, no other candidate close, callees or strings agree; FO4 size 138, here 113)
// sub_140872a60: set element count at +0x10 (grows capacity at +0x8 via sub_140ce0cd0/sub_140ce0d50 when needed)
#include "types/_nested.h"
#include <windows.h>

extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);  // 140ce0d50

extern "C" bool sub_140872a60(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned newCount /* src: GUESS (medium) */) {
    unsigned requested = newCount;  // src: GUESS (medium)
    bool result = true;
    unsigned oldCount;  // src: GUESS (medium)
    unsigned capacity;  // src: GUESS (medium)
    if (!newCount)
        goto LABEL_9;
    oldCount = array->size;
    if (newCount == oldCount) {
        array->size = newCount;
        return result;
    }
    capacity = array->capacity;
    if (newCount <= capacity)
        goto LABEL_9;
    // grow the buffer only when the requested count exceeds current capacity
    if (capacity)
        result = BSTArrayHeapAllocator_Reallocate(array, newCount, oldCount, 0, 0, 0x10);
    else
        result = BSTArrayHeapAllocator_Allocate(array, newCount, 0x10);
    if (!result)
        return result;
LABEL_9:
    array->size = requested;
    return result;
}
