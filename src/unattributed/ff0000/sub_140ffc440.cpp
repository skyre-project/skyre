// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds heap-allocator functor on stack, forwards self's capacity to ReserveSlot with element size 8)
// Builds a stack BSTArrayHeapAllocator functor {vtbl, self} and calls sub_140ce0a20(self+0x10, &f, self->+8, 8).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct ArrayFunctor {
    void* vt;
    char* owner;
};
}

extern "C" unsigned sub_140ffc440(clib::BSTArray<void>* self) {
    try {
        ArrayFunctor allocFunctor;  // src: GUESS (medium) (stack heap-allocator functor passed to ReserveSlot)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.owner = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor,
                                             self->capacity, 8u);
    } catch (...) {
        throw;
    }
}
