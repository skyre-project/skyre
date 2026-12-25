// name: BSScrapArray_Reserve  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot with a scrap-allocator functor; capacity read from this+0x10, size a)
// sub_1407acb20: builds a BSScrapArrayAllocator functor on the stack and calls sub_140ce0a20 on this+0x18 with cap=this->[0x10], arg=0x10.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
// sub_140ce0a20 is BSTArrayBase::ReserveSlot (comment only; callee keeps its address name)
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

// Struct_1407acb20_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1407acb20_fn {
    void* vtbl;                         // 00
    clib::BSScrapArray<void>* owner;    // 08
};
extern "C" unsigned sub_1407acb20(clib::BSScrapArray<void>* self /* src: GUESS (high) */) {
    try {
        Struct_1407acb20_fn functor = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, self};  // src: GUESS (medium) {vtable, array}: retail stores the array (first argument) at (void**)&functor+8
        return BSTArrayBase_AddUninitialized(&self->size, &functor,
                                             self->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
