// name: BSTArray::Grow  // src: GUESS (confidence: medium) (passes current capacity and a heap allocator functor to BSTArrayBase::ReserveSlot; growth-style wrap)
// sub_1403eb990: call sub_140ce0a20 on a1+0x10 with cap=*(a1+8), arg=2, using a stack BSTArrayHeapAllocator functor.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct HeapFunctor {
    void* vt;
    char* owner;
};
}

extern "C" unsigned sub_1403eb990(clib::BSTArray<void>* arrayObj /* src: GUESS (medium) */) {
    try {
        HeapFunctor f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)arrayObj;
        return BSTArrayBase_AddUninitialized(&arrayObj->size, &f, arrayObj->capacity, 2);
    } catch (...) {
        throw;
    }
}
