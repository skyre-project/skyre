// name: BSTArray<BSPathingGoal,BSScrapArrayAllocator>::AddUninitialized  // src: FO4_PDB (order: between 1408afef0 and 1408b0010; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 50, here 63)
// sub_1408aff40: builds a BSScrapArrayAllocator functor {vt, owner=this} on the stack and calls sub_140ce0a20(this+0x18, &f, this->cap@+0x10, 0x50).
#include "types/_nested.h"
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char vtbl_1417efb40[];

extern "C" unsigned sub_1408aff40(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    // (fix 2026-10-27 functor sweep: retail {vtbl_1417efb40, array} pair instead of an invented C++ functor)
    BSTArrayAllocatorFunctorImage functor = {vtbl_1417efb40, (char*)self};  // src: GUESS (medium)
    return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 0x50);
}
