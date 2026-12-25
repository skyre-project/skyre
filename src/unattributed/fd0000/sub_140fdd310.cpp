// name: BSTArray::ReserveSlot  // src: GUESS (confidence: medium) (builds allocator functor over self, passes self+0x8 capacity and self+0x10 size to ReserveSlot)
// BSTArrayAllocatorFunctor-based array call thunk (sub_140fdd310)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (medium) */, void* alloc /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_140fdd310(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        struct {
            void* vt;
            void* arr;
        } functor = {(void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)self};  // BSTArray allocator functor {vtable, array}  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(&self->size, &functor,
                                             self->capacity, 8u);
    } catch (...) {
        throw;
    }
}
