// name: BSTArray::Grow  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot with heap allocator functor on array a1+0x10)
// sub_1403df240: builds a BSTArrayHeapAllocator functor on the stack and calls sub_140ce0a20 on the array at a1+0x10 (capacity at a1+8, elem size 8).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorFrame {
    void** vt;
    void* owner;
};
}

extern "C" __int64 sub_1403df240(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctorFrame allocFunctor;  // src: GUESS (medium) stack-built allocator functor
        allocFunctor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = array;
        return BSTArrayBase_AddUninitialized((unsigned*)((__int64)array + 0x10), &allocFunctor,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}
