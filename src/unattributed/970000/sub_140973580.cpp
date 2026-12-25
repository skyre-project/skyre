// name: BSTArray::GrowWithAllocator  // src: GUESS (confidence: low) (builds an allocator functor on stack, forwards this+0x10 and capacity to ReserveSlot with fixed 0x13)
// Thin wrapper: builds {vtbl, a1} functor on stack and calls sub_140ce0a20(this+0x10, functor, this->cap, 0x138) under an EH frame.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct FunctorSlot {
    void* vt;
    char* owner;
};
}

extern "C" unsigned sub_140973580(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        FunctorSlot functor;  // src: GUESS (high)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 0x138);
    } catch (...) {
        throw;
    }
}
