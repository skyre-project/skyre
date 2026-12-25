// name: clib::BSTArray<void>::Grow  // src: GUESS (confidence: medium) (existing comment: BSTArray grow)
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

// BSTArray grow: allocate with BSTArrayHeapAllocator functor (elem size 0x50) for this->array
extern "C" unsigned sub_141218400(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal allocator;  // src: GUESS (medium)
        allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.self = array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 0x50);
    } catch (...) {
        throw;
    }
}
