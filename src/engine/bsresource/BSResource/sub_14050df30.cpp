// name: BSResource::ReserveArrayStorage  // src: GUESS (confidence: low) (wraps BSTArray reserve call on this+0x10 using capacity at this+8 and fixed element size 0x14)
// sub_14050df30: calls sub_140ce0a20 on this+0x10 with a heap-allocator functor, cap=this->+8, arg 0x14.
#include "types/_nested.h"
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" __int64 sub_14050df30(__int64 self /* src: GUESS (medium) */) {
    // retail {vtbl, array} pair rather than a C++ functor
    BSTArrayAllocatorFunctorImage alloc = {vtbl_1417e16e8, (void*)self};  // src: GUESS (medium)
    clib::BSTArray<void>* obj = (clib::BSTArray<void>*)self;  // src: GUESS (medium)
    return BSTArrayBase_AddUninitialized(&obj->size, &alloc, obj->capacity, 0x14);
}
