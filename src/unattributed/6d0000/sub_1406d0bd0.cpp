// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a heap-allocator functor over the array, passes its capacity and count slot to ReserveSlot)
// sub_1406d0bd0: build a BSTArrayHeapAllocator functor on stack and forward to sub_140ce0a20
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct FunctorSlot {
    void** vt;
    void* self;
};
}

extern "C" unsigned sub_1406d0bd0(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        // functor pair: vtable global plus the array it allocates for
        FunctorSlot allocator;  // src: GUESS (medium)
        allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.self = array;
        return BSTArrayBase_AddUninitialized(&array->size,
                                             &allocator,
                                             array->capacity,
                                             8);
    } catch (...) {
        throw;
    }
}
