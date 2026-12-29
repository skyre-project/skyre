// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a {vtbl, array} allocator functor, forwards capacity and size field to BSTArrayBase::ReserveS)
// sub_140be4190: forwards items+0x10 / items+8 to sub_140ce0a20 with a stack BSTArray heap-allocator functor (cap, arg 8).
#include "types/_nested.h"
#include <string.h>
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned sub_140be4190(clib::BSTArray<void>* items /* src: GUESS (high) */) {
    unsigned result;  // src: GUESS (medium)
    {
        // Retail {vtbl, array} pair used as the allocator functor.
        BSTArrayAllocatorFunctorImage fn = {vtbl_1417e16e8, ((char*)items)};  // src: GUESS (medium)
        result = BSTArrayBase_AddUninitialized(&items->size, &fn, items->capacity, 8);
    }
    return result;
}
