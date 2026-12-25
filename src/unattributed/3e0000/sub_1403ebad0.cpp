// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds an allocator functor from the array and forwards its capacity to ReserveSlot with element siz)
// sub_1403ebad0: builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20 with this+0x10, this->cap(+8), 8.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct Frame {
    void* vt;
    void* self;
};  // src: GUESS (medium) allocator functor layout: vtable + owner
}

extern "C" unsigned sub_1403ebad0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        Frame frame;  // src: GUESS (medium) stack-built allocator functor
        frame.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        frame.self = arr;
        return BSTArrayBase_AddUninitialized((char*)arr + 0x10, &frame,
                                             arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
