// name: CombatController_GrowScrapArray  // src: GUESS (confidence: low) (thunk forwards this+0x18 array and this+0x10 capacity with arg 1 to BSTArrayBase::ReserveSlot via a )
// Thunk: forwards this->+0x18 array, BSScrapArrayAllocator functor, this->+0x10 capacity, arg 1 to sub_140ce0a20.
#include "types/_nested.h"
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

extern "C" unsigned sub_14120a260(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        BSTArrayAllocatorFunctorImage functor = {(void*)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, (void*)self};  // src: GUESS (medium) {vtable, array}: retail stores the array (first argument) at functor+8
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 1u);
    } catch (...) {
        throw;
    }
}
