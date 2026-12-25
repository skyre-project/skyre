// name: BSScrapArray::Reserve  // src: GUESS (confidence: low) (builds a BSScrapArrayAllocator functor, then calls ReserveSlot on self+0x18 with capacity from self+)
// sub_1401f2910: init BSScrapArrayAllocator functor on stack and forward to sub_140ce0a20(a1+0x18, &functor, a1->cap, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

// Struct_1401f2910_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1401f2910_fn {
    void* vtbl;                         // 00
    clib::BSScrapArray<void>* owner;    // 08
};
extern "C" unsigned sub_1401f2910(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    Struct_1401f2910_fn functor = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, self};  // src: GUESS (medium) {vtable, array}: retail stores the array (first argument) at (void**)&functor+8
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &functor,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
