// name: BSTArray_Append  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, stores the 8-byte value there, returns the index)
// Appends *a2 into a BSTArray-like container at a1 (grow via sub_140ce0a20); returns the slot index or -1.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_140662300(clib::BSTArray<void>* array /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    void* allocInfo[4];  // src: GUESS (medium) (4-slot stack block passed to the grow helper)
    unsigned index;  // src: GUESS (high) (slot index returned by sub_140ce0a20, -1 on failure)
    try {
        allocInfo[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocInfo[1] = array;
        index = BSTArrayBase_AddUninitialized(&array->size, allocInfo, array->capacity, 8);  // src: GUESS (low)
        if (index != 0xFFFFFFFFu)
            ((unsigned long long*)(*(char**)array))[index] = *value;
    } catch (...) {
        throw;
    }
    return index;  // src: GUESS (low)
}
