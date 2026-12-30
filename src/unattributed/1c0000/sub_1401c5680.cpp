// name: BSTArray_SetAtGrow  // src: GUESS (confidence: medium) (grows array via sub_140ce0ab0 with count/cap at self+0x10/+8, then stores val at idx on success)
// sub_1401c5680: BSTArray<void*>::SetAt-style helper; grows via sub_140ce0ab0 then stores val at idx on success.
#include "types/_nested.h"
#include "types/TESWorldSpace.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];

namespace {
// AllocatorFunctor_1401c5680: the game's array allocator functor on the stack
struct AllocatorFunctor_1401c5680 {
    AllocatorFunctor_1401c5680(void* a_owner) : vtbl(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(a_owner) {}
    ~AllocatorFunctor_1401c5680() { vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; }
    void* vtbl;   // 00
    void* owner;  // 08
};
}

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, const AllocatorFunctor_1401c5680& alloc, void* data, unsigned int cap, unsigned int index, int elem) throw(...);  // 140ce0ab0

// body: MUDCRAB (bscore/PointerArray_1c5680.cpp)
extern "C" bool sub_1401c5680(clib::BSTArray<void>* self /* src: GUESS (high) */, unsigned idx /* src: GUESS (medium) */, TESWorldSpace* val /* src: GUESS (medium) */) throw(...) {
    const bool ok = BSTArrayBase_InsertUninitialized(&self->size, AllocatorFunctor_1401c5680(self), self->data, self->capacity, idx, 8);
    if (ok)
        ((void**)self->data)[idx] = val;
    return ok;
}
