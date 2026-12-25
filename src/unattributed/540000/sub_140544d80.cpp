// name: BSTArray_ReserveElements0x88  // src: GUESS (confidence: medium) (builds allocator functor, forwards this+0x10 and capacity to ReserveSlot with element size 0x88)
// sub_140544d80: builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20(this+0x10, &f, this->cap, 0x88).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
    AllocFunctor(void* v, char* s) : vt(v), self(s) {}
    ~AllocFunctor() {}
};
}

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_140544d80(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor f(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (char*)self);  // src: GUESS (medium) allocator functor passed to ReserveSlot
        return BSTArrayBase_AddUninitialized(&self->size, &f,
                                             self->capacity, 0x88);
    } catch (...) {
        throw;
    }
}
