// name: BSTArray::Push  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot with elem size 8, stores *value at index, returns index)
#include "types/_nested.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_140908a80(clib::BSTArray<void>* array /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned index;  // src: GUESS (medium)
    try {
        void* allocData[4];  // allocator functor state: vtable, owner array (src: GUESS (low))
        allocData[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocData[1] = array;
        index = BSTArrayBase_AddUninitialized(&array->size, allocData, array->capacity, 8);  // src: GUESS (low)
        // 0xFFFFFFFF signals allocation failure; nothing is stored in that case
        if (index != 0xFFFFFFFFu)
            ((unsigned long long*)(*(char**)array))[(unsigned long long)index] = *value;
    } catch (...) {
        throw;
    }
    return index;  // src: GUESS (low)
}
