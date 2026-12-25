// name: BSScrapArray::Reserve  // src: GUESS (confidence: low) (builds a scrap-array allocator functor over *a1 and forwards to ReserveSlot with size/capacity field)
// Thunk: builds a BSScrapArrayAllocator functor on the stack and forwards to sub_140ce0a20 with array fields of *a1.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

// Struct_140544d00_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_140544d00_fn {
    void* vtbl;                         // 00
    clib::BSScrapArray<void>* owner;    // 08
};
extern "C" unsigned sub_140544d00(clib::BSScrapArray<void>* self /* src: GUESS (low) */) {
    try {
        Struct_140544d00_fn functor = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, self};  // {vtable, array}: retail stores the array (first argument) at (void**)&functor+8 (src: GUESS (low))
        return BSTArrayBase_AddUninitialized(&self->size, &functor,  // src: GUESS (low)
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
