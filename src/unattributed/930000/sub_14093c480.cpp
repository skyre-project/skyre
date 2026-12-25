// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot, passes array's own capacity and element-count slot with a stack all)
// sub_14093c480: forwards this+0x10 / this+8 with a stack BSTArray heap-allocator functor (cap arg 8) to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_14093c480(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        void* functor[2];  // src: GUESS (medium) stack allocator functor: vtable + owning array
        functor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor[1] = array;
        return BSTArrayBase_AddUninitialized(&array->size, functor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
