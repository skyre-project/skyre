// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds stack allocator functor over array, forwards capacity and 8-byte element size to ReserveSlot)
// sub_140973600: builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20 (array alloc of a1+0x10, cap a1[8], elem size 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
namespace {
struct AllocFunctor {
    void** vt;
    char* owner;
};
}
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned sub_140973600(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (medium) stack functor handed to the allocator
        allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = (char*)arr;
        // size slot sits at +0x10 of the array; capacity is read from the array header
        return BSTArrayBase_AddUninitialized(&arr->size, &allocator, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
