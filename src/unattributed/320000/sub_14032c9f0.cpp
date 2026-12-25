// name: BSTArray::Reallocate  // src: GUESS (confidence: medium) (builds allocator functor, calls ReserveSlot at this+0x10 with current capacity)
// sub_14032c9f0: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20(this+0x10, &functor, this->cap, 0xC).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorTmp {
    void** vt;
    void* self;
};
}

extern "C" unsigned sub_14032c9f0(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    AllocFunctorTmp f;  // src: GUESS (medium) allocator functor built on the stack
    f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = self;
    try {
        return BSTArrayBase_AddUninitialized((char*)self + 0x10, &f,
                                             self->capacity, 0xC);
    } catch (...) {
        throw;
    }
}
