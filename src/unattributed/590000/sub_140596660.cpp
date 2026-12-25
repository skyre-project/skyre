// name: BSTArray::ReserveElem0x38  // src: GUESS (confidence: low) (forwards array's inline buffer and capacity with elem size 0x38 to ReserveSlot, wrapped in an alloca)
// sub_140596660: forwards a1's inline array (size a1+0x10, cap a1+8, elem 0x38) to sub_140ce0a20 with a heap allocator functor.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
struct BSTAllocFunctorObj {
    void** vt;
    char* owner;
};
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_140596660(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    BSTAllocFunctorObj allocator;  // src: GUESS (medium)
    allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.owner = (char*)arr;
    try {
        return BSTArrayBase_AddUninitialized(&arr->size, &allocator, arr->capacity, 0x38);
    } catch (...) {
        throw;
    }
}
