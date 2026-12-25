// name: BSTArray<CombatBehaviorThread * __ptr64,BSTArrayHeapAllocator>::Add  // src: FO4_PDB (BSTArray<CombatBehaviorThread * __ptr64,BSTArrayHeapAllocator>::Add, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 1.0; callees same 1, other 0)
// sub_14086f320 -- BSTArray<void*>::push_back(const T& v): grow through the stack allocator functor,
// store *v at the returned index.
#include "types/_nested.h"
#include "types/CombatBehaviorNode.h"
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned int n, unsigned int elemSize);  // 140ce0a20

extern "C" void sub_14086f320(clib::BSTArray<void>* self, CombatBehaviorNode* v /* src: GUESS (high) */) {
    // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
    BSTArrayAllocatorFunctorImage fn = {vtbl_1417e16e8, (long long*)self};  // src: GUESS (medium) allocator functor pair
    unsigned int idx = BSTArrayBase_AddUninitialized(&self->size, &fn, self->capacity, 8);  // src: GUESS (medium) index of new slot, 0xffffffff on failure
    if (idx != 0xffffffffu) (((long long*)self->data))[idx] = (long long)v->parentBehavior;
}
