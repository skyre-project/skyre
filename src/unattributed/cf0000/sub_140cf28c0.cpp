// name: BSTArrayBase::Grow  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot, passes this->capacity and element size 4, builds allocator functor)
// sub_140cf28c0: builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20(a1+0x10, &functor, a1->cap, 4).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
    AllocFunctor(char* o) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_140cf28c0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor((char*)self);  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 4);
    } catch (...) {
        throw;
    }
}
