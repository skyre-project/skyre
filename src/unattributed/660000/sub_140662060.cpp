// name: BSTArray_AppendQword  // src: GUESS (confidence: medium) (calls BSTArrayBase::ReserveSlot, then stores the 8-byte value at the returned index; returns the ind)
// sub_140662060: BSTArray append-slot helper; allocates via heap functor and stores *a2 at returned index.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_140662060(clib::BSTArray<void>* array /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    void* allocator[4];  // src: GUESS (low) allocator functor parameter block
    try {
        allocator[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator[1] = array;
        unsigned index = BSTArrayBase_AddUninitialized(&array->size, allocator, array->capacity, 8);  // src: GUESS (medium) slot index, 0xFFFFFFFF on failure
        if (index != 0xFFFFFFFFu)
            *(unsigned long long*)(*(char**)array + 8ull * index) = *value;
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
