// name: BSTArrayBase::Reallocate  // src: GUESS (confidence: low) (passes current capacity and element size 4 to ReserveSlot, implying a same-capacity reallocation wra)
// sub_1411e9a70: builds a BSTArrayHeapAllocator functor on the stack and calls sub_140ce0a20(this+0x10, &functor, this->cap, 4).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct FnLocal {
    void** vt;
    char* self;
};
}

extern "C" unsigned sub_1411e9a70(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    FnLocal f;
    try {
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 4);
    } catch (...) {
        throw;
    }
}
