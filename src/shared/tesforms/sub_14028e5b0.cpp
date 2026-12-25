// name: BSTArray_ReserveDefaultCapacity  // src: GUESS (confidence: medium) (forwards array fields to BSTArrayBase::ReserveSlot with fixed capacity 8, wrapper only)
// sub_14028e5b0: builds a BSTArrayHeapAllocator functor on the stack and forwards a1+0x10, a1+8 to sub_140ce0a20 with cap=8.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_14028e5b0(clib::BSTArray<void>* arr /* src: GUESS (high) */) {
    struct {
        void* vt;
        void* arr;
    } allocFunctor = {(void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)arr};  // BSTArray allocator functor {vtable, array}  // src: GUESS (medium)
    try {
        return BSTArrayBase_AddUninitialized(&arr->size, &allocFunctor, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
