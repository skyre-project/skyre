// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds heap allocator functor over array, passes capacity to ReserveSlot with element size 8)
// sub_14020b7f0: forwards a1 to sub_140ce0a20 with a BSTArrayHeapAllocator functor (vtbl 0x1417e16e8), cap=[a1+8], arg=8.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_14020b7f0(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        // BSTArray allocator functor {vtable, array}
        struct {
            void* vt;
            void* arr;
        } allocFunctor = {(void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)array};  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(&array->size, &allocFunctor, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
