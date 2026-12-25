// name: BSTArrayBase::Reserve  // src: GUESS (confidence: low) (builds stack allocator functor from self, forwards self+0x10, capacity and element size 8 to Reserve)
// sub_14093c440: build BSTArray allocator functor {vtbl, a1} on stack and call sub_140ce0a20(a1+0x10, &functor /* src: GUESS (low) */, a1->cap, 8) under EH frame.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_14093c440(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    void* functor[2];  // stack functor: {vtable, owner array} (src: GUESS (low))
    try {
        functor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor[1] = self;
        return BSTArrayBase_AddUninitialized(&self->size, functor, self->capacity, 8);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
