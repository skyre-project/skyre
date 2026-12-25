// name: BSTArray_Reserve  // src: GUESS (confidence: medium) (builds a heap allocator functor over the array and forwards capacity to ReserveSlot; not a ShaderRef)
// sub_1405e2180: forwards this+0x10, a BSTArrayHeapAllocator functor, this->+8 (u32) and 0x10 to sub_140ce0a20 (BSTArrayBase::ReserveSlot).
#include "types/_nested.h"
#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" __int64 sub_1405e2180(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        BSTArrayAllocatorFunctorImage functor = {(void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)array};  // src: GUESS (medium) {vtable, array}: retail stores the array (first argument) at functor+8
        return BSTArrayBase_AddUninitialized((char*)array + 0x10, &functor, array->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
