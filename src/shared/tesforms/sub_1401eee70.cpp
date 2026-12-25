// name: BSTArray_PushBack8  // src: GUESS (confidence: medium) (reserves a slot via BSTArrayBase::ReserveSlot, stores the 8-byte value there, returns the index)
// sub_1401eee70: BSTArray append-index helper; stores *a2 at slot returned by sub_140ce0a20 (or no-op on -1) (src: GUESS (low))
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1401eee70(clib::BSTArray<void>* array /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    void* allocArgs[2];  // src: GUESS (medium) allocator context: vtable global + array pointer
    allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocArgs[1] = array;
    try {
        unsigned index = BSTArrayBase_AddUninitialized(&array->size, allocArgs, array->capacity, 8);  // src: GUESS (medium) slot index, 0xFFFFFFFF on failure
        if (index != 0xFFFFFFFFu)
            ((unsigned long long*)(*(char**)array))[index] = *value;
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
