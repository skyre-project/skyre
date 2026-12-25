// name: BSTArrayBase::ReallocToCapacity  // src: GUESS (confidence: low) (builds a heap-allocator functor on the stack, passes the array's own capacity to the ReserveSlot cal)
#include "types/_nested.h"
#include <windows.h>
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor
#include "global_names.h"  // global names
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, struct IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> vtable
// sub_1406625a0: BSTArray-style init call with local allocator functor (cap = a1->+8, arg 8)
extern "C" unsigned long long sub_1406625a0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    // retail: the functor is {lea 0x1417e16e8, ((char*)a1)} at rsp+0x28 (was an invented C++ class with a compiler vtable
    // and no array pointer)
    BSTArrayAllocatorFunctorImage allocator = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, ((char*)arr)};  // src: GUESS (medium)
    return BSTArrayBase_AddUninitialized(&arr->size, (IAllocatorFunctor*)&allocator, arr->capacity, 8);
}
