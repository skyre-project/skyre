// name: BSTArray::GrowForInsert  // src: GUESS (confidence: low) (builds stack allocator functor, passes array capacity and element size 8 to ReserveSlot)
// sub_14027d560: builds a stack BSTArrayAllocatorFunctor {vtbl, owner} and calls sub_140ce0a20(a1+0x10, &f, a1->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void** vt;
    void* owner;
};
}

extern "C" unsigned sub_14027d560(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        // Stack allocator functor passed by address to the array-grow helper.
        AllocFunctorLocal allocator;  // src: GUESS (medium)
        allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
