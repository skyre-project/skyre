// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor over array, forwards to ReserveSlot using current capacity field)
// Thunk: builds a local allocator functor over `this` and forwards to sub_140ce0a20 (array init with cap=this->+8, arg 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;

namespace {
struct FunctorLocal {
    void* vt;
    void* self;
};
}

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_1405eb150(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        FunctorLocal f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = self;
        return BSTArrayBase_AddUninitialized(&self->size, &f,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
