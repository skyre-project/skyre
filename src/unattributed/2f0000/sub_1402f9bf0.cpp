// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot with a heap-allocator functor, passing the array's capacity and coun)
// sub_1402f9bf0: forwards a1's array (+0x10, count at +0x8) to sub_140ce0a20 with a local heap-allocator functor
#include "types/_nested.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void* vt;  // src: GUESS (medium) functor vtable pointer
    clib::BSTArray<void>* self;  // src: GUESS (medium) array the functor operates on
};
}

extern "C" __int64 sub_1402f9bf0(clib::BSTArray<void>* arr /* src: GUESS (medium) array forwarded to the allocator call */) {
    try {
        AllocFunctorLocal allocator;  // src: GUESS (high) stack functor passed by address
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.self = arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &allocator,
                                             arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
