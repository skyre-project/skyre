// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot with capacity and storage fields and a heap allocator functor)
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct FunctorObj {
    void* vt;
    char* owner;
};
}

// Forwards a1's array (cap at +8, storage at +0x10) to sub_140ce0a20 with a heap allocator functor.
extern "C" unsigned sub_1414c9720(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        FunctorObj allocFunctor;  // src: GUESS (medium) (heap allocator functor passed to ReserveSlot)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = (char*)arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &allocFunctor, arr->capacity, 0x10u);
    } catch (...) {
        throw;
    }
}
