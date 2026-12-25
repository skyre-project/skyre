// name: BSTArray::Reallocate  // src: GUESS (confidence: medium) (builds heap allocator functor over the array, passes current capacity to BSTArrayBase::ReserveSlot w)
// sub_140bd9ce0: builds a BSTArray heap-allocator functor on the stack and calls sub_140ce0a20(a1+0x10, &functor, *(u32*)(a1+8), 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, struct IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct Functor {
    void** vt;
    char* owner;
};
}

extern "C" __int64 sub_140bd9ce0(clib::BSTArray<void>* a1) {
    try {
        Functor f;
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)a1;
        return BSTArrayBase_AddUninitialized((unsigned*)((char*)a1 + 0x10), (IAllocatorFunctor*)&f,
                                             a1->capacity, 8);
    } catch (...) {
        throw;
    }
}
