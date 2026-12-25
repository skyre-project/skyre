// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (forwards array's count/capacity and an 8-byte element size with a heap allocator functor to ReserveS)
// sub_140eb4140: forwards a1's array (+0x10, cap at +0x8, elem size 8) to sub_140ce0a20 with a heap-allocator functor.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
};
}

extern "C" unsigned sub_140eb4140(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium) (heap allocator functor passed to sub_140ce0a20)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 8u);
    } catch (...) {
        throw;
    }
}
