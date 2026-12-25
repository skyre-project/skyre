// name: BSTArray::Reallocate  // src: GUESS (confidence: low) (builds allocator functor, forwards self->capacity and elem size 8 to ReserveSlot)
// sub_14027f170: build a BSTArrayAllocatorFunctor on the stack and forward to sub_140ce0a20(this+0x10, functor, this->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void* vt;
    void* owner;
    AllocFunctorLocal(void* o) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
};
}

extern "C" unsigned sub_14027f170(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        AllocFunctorLocal allocFunctor((void*)self);  // src: GUESS (medium) (stack functor passed to ReserveSlot)
        return BSTArrayBase_AddUninitialized((char*)self + 0x10, &allocFunctor,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
