// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot, passes the array's capacity and an 8-byte element size with a heap )
// sub_14076a1c0: calls sub_140ce0a20 with a heap-allocator functor {vt, this} and this->+0x10 as the array slot, cap from this->+8, arg 8
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void** vt;
    void* self;
};
}

extern "C" unsigned sub_14076a1c0(clib::BSTArray<void>* arr /* src: GUESS (medium) array whose +0x10 slot is passed to the allocator */) {
    try {
        AllocFunctorLocal allocator;  // src: GUESS (medium) functor passed by address to the allocator call
        allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.self = arr;
        // capacity field doubles as the allocation size; arg 8 is the element size
        return BSTArrayBase_AddUninitialized(&arr->size, &allocator, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
