// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot with stack allocator functor, passes capacity and element size 8)
// sub_140be4250: forwards array (a1+0x10, cap [a1+8], elem 8) to sub_140ce0a20 with a stack BST allocator functor
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct AllocFunctor {
    void** vt;
    void* owner;
};
}

extern "C" unsigned sub_140be4250(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;  // src: GUESS (medium) (stack allocator functor passed to ReserveSlot)
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
