// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds heap allocator pair from array, forwards array+0x10 and capacity to BSTArrayBase::ReserveSlot)
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor

extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

// sub_1409f1070: forward array-init call with heap allocator functor
extern "C" unsigned sub_1409f1070(clib::BSTArray<void>* array /* src: GUESS (medium) (array passed as the object being initialised) */) {
    // retail {vtbl, array} pair, not a C++ functor
    BSTArrayAllocatorFunctorImage allocator = {vtbl_1417e16e8, ((char*)array)};  // src: GUESS (medium) (heap allocator pair: vtable + owning array)
    return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 0x10);
}
