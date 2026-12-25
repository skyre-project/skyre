// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot, passes this->capacity and builds a heap allocator functor over self)
// sub_14018fcb0: builds a BSTArrayHeapAllocator functor on the stack and calls sub_140ce0a20 with this+0x10, cap=this->+8, arg=8.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct FunctorObj {
    void* vt;  // src: GUESS (medium) (vtable of the heap allocator functor)
    void* self;  // src: GUESS (medium) (array object the functor refers to)
};
}

extern "C" unsigned sub_14018fcb0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        FunctorObj f;  // src: GUESS (low) (stack-built allocator functor passed by address)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = self;
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
