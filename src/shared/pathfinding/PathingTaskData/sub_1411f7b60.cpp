// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds stack allocator functor for the array, then forwards to named BSTArrayBase::ReserveSlot with )
// sub_1411f7b60: build stack BSTArray heap-allocator functor {vtbl, a1}; forward to sub_140ce0a20(a1+0x10, &f, a1->cap, 0x10).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;  // holds the BSTArray pointer; allocator reads it back
};
}

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20: BSTArrayBase::ReserveSlot

extern "C" unsigned sub_1411f7b60(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = array;
        // reserve through ReserveSlot, using the array's inline data slot at +0x10
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 0x10u);
    } catch (...) {
        throw;
    }
}
