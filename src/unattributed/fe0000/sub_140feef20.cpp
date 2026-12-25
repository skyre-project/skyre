// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds stack allocator functor from self, forwards capacity to ReserveSlot-like callee)
// sub_140feef20: build BSTArrayAllocatorFunctor on stack and forward to sub_140ce0a20(a1+0x10, &f, a1->cap, 8)
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
struct IAllocatorFunctor;
struct AllocFunctorLocal {
    void** vt;
    char* self;
};
}
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned sub_140feef20(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal functor;  // src: GUESS (medium) stack allocator functor
        functor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = (char*)self;
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
