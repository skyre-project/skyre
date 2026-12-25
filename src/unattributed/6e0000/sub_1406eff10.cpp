// name: BSScrapArray::Grow  // src: GUESS (confidence: medium) (builds BSScrapArrayAllocator functor, forwards this+0x18 size and +0x10 capacity to ReserveSlot with)
// sub_1406eff10: builds a BSScrapArrayAllocator functor on the stack and forwards to sub_140ce0a20(a1+0x18, functor, a1->cap, 0x28).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

// Struct_1406eff10_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1406eff10_fn {
    void* vtbl;                         // 00
    clib::BSScrapArray<void>* owner;    // 08
};
extern "C" unsigned sub_1406eff10(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        Struct_1406eff10_fn allocator = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, self};  // src: GUESS (medium) {vtable, array}: retail stores the array (first argument) at functor+8
        return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 0x28);
    } catch (...) {
        throw;
    }
}
