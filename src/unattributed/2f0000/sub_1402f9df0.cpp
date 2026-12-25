// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a heap-allocator functor on the stack and forwards array capacity to BSTArrayBase::ReserveSlo)
// sub_1402f9df0: builds a BSTArrayHeapAllocator functor on the stack and calls sub_140ce0a20 on a1+0x10 with capacity a1+8, arg 8.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" __int64 sub_1402f9df0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = array;
        return BSTArrayBase_AddUninitialized((char*)array + 0x10, &allocator,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}
