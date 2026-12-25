// name: BSScrapArray::Grow  // src: GUESS (confidence: medium) (forwards self+0x18 and capacity at self+0x10 to ReserveSlot with a BSScrapArray allocator)
// sub_14019c5d0: returns sub_140ce0a20(a1+0x18, &BSScrapArrayAllocator functor, *(u32*)(a1+0x10), 8)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

// Struct_14019c5d0_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_14019c5d0_fn {
    void* vtbl;                         // 00
    clib::BSScrapArray<void>* owner;    // 08
};
extern "C" unsigned sub_14019c5d0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    Struct_14019c5d0_fn allocFunctor = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, self};  // src: GUESS (high) {vtable, array}: retail stores the array (first argument) at functor+8
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
