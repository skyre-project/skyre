// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (thin wrapper forwarding array+0x10 and capacity to ReserveSlot with a heap allocator functor)
// sub_1404df2a0: forwards a1's array (a1+0x10, cap at a1+8) to sub_140ce0a20 with a stack BSTArrayHeapAllocator functor.
#include "types/_nested.h"
#include <windows.h>
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" __int64 sub_1404df2a0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        BSTArrayAllocatorFunctorImage allocFunctor = {(void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)array};  // src: GUESS (high) {vtable, array}: retail stores the array (first argument) at functor+8
        return BSTArrayBase_AddUninitialized((char*)array + 0x10, &allocFunctor,
                                             array->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
