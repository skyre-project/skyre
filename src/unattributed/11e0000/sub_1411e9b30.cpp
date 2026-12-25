// name: BSScrapArray_Reserve  // src: GUESS (confidence: low) (builds a {vtable, array} allocator functor and forwards array size/capacity fields to ReserveSlot wi)
// sub_1411e9b30: BSTArrayAllocatorFunctor<BSScrapArrayAllocator> init; forwards a1+0x18, [a1+0x10], 8 to sub_140ce0a20
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];
// Struct_1411e9b30_fn: an allocator functor on the stack, {vtable, array} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1411e9b30_fn {
    void* vtbl;                         // 00
    clib::BSScrapArray<void>* array;    // 08
};

extern "C" unsigned sub_1411e9b30(clib::BSScrapArray<void>* self /* src: GUESS (low) */) {
    try {
        Struct_1411e9b30_fn functor = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, self};  // src: GUESS (medium) {vtable, array}: retail stores the array (first argument) at functor+8
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
