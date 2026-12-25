// name: BSTArray::ReserveCapacity  // src: GUESS (confidence: medium) (thin wrapper passing this+0x10 and capacity to BSTArrayBase::ReserveSlot with element size 8)
// sub_1402f9cb0: builds a local BSTArrayAllocatorFunctor and calls sub_140ce0a20(this+0x10, &alloc, this->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor

extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1402f9cb0(clib::BSTArray<void>* self) {
    // Retail allocator layout is a {vtable, array} pair, not a C++ functor.
    BSTArrayAllocatorFunctorImage fn = {vtbl_1417e16e8, ((char*)self)};  // src: GUESS (medium)
    return BSTArrayBase_AddUninitialized(&self->size, &fn, self->capacity, 8);
}
