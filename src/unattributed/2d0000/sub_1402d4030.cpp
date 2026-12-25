// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor, forwards array at +0x10 and its capacity to BSTArrayBase::ReserveSlot)
// sub_1402d4030: builds a BSTArrayAllocatorFunctor on stack and calls sub_140ce0a20(a1+0x10, &f, a1->cap, 8)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_1402d4030(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    struct Functor {
        void** vt;
        void* self;
    };  // src: GUESS (low) (allocator functor layout: vtable + owner)
    Functor f;  // src: GUESS (medium) (allocator functor passed to ReserveSlot)
    try {
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = self;
        return BSTArrayBase_AddUninitialized((char*)self + 0x10, &f,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
