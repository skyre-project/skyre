// name: BSTArray::PushBack  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores *value at the returned index)
// Stores *a2 into a1's data array at the index returned by sub_140ce0a20 (skipped when it returns -1). (src: GUESS (low))
#include "types/_nested.h"
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_140804e50(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned* value /* src: GUESS (medium) */) {
    void* allocator[4];  // src: GUESS (medium)
    try {
        allocator[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator[1] = array;
        unsigned index = BSTArrayBase_AddUninitialized(&array->size, allocator, array->capacity, 4);  // src: GUESS (medium)
        if (index != 0xFFFFFFFFu) {
            unsigned* base = (unsigned int*)array->data;  // src: GUESS (medium)
            base[index] = *value;
        }
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
