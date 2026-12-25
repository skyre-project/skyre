// name: BSTArray::GrowCapacity  // src: GUESS (confidence: low) (thin wrapper passing array size/capacity and a heap allocator functor to ReserveSlot)
// sub_140769e80: forwards a1+0x10 / a1+8 with a stack BSTArrayHeapAllocator functor to sub_140ce0a20
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_140769e80(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        struct {
            void* vt;
            void* arr;
        } allocator = {(void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)array};  // BSTArray allocator functor {vtable, array}  // src: GUESS (low)
        return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
