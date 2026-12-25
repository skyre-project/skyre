// name: BSTArray_AppendSlot  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot, passing the array's data and capacity with element size 8 and retur)
// sub_140904ef0: builds a BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> {vtbl_1417e16e8, array} on the stack and
// forwards a1+0x10, a1+8 (cap) and 8 to sub_140ce0a20 (returns the new slot index). The previous version used a
// locally-defined polymorphic class (compiler vtable, no array pointer) instead of retail's functor.
#include "types/_nested.h"
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vtbl;
    void* array;
};
}

extern "C" unsigned sub_140904ef0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocFunctor allocFunctor;  // src: GUESS (medium) functor on the stack, matches BSTArrayAllocatorFunctor layout
    allocFunctor.vtbl = vtbl_1417e16e8;
    allocFunctor.array = array;
    return BSTArrayBase_AddUninitialized(&array->size, &allocFunctor, array->capacity, 8);
}
