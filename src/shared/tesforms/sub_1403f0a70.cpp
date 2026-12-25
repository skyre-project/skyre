// name: BSTArray::Reallocate  // src: GUESS (confidence: medium) (builds allocator functor, passes this+0x10 and current capacity to BSTArrayBase::ReserveSlot)
// sub_1403f0a70: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20(this+0x10, &functor, this->cap, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct Functor {
    void** vt;  // src: GUESS (low)
    char* self;  // src: GUESS (low)
    ~Functor() {}
};
}

extern "C" unsigned sub_1403f0a70(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    Functor f = {(void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, ((char*)self)};  // src: GUESS (medium)
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
