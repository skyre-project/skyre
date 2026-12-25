// name: BSScrapArray::Grow  // src: GUESS (confidence: low) (wraps self in a BSScrapArrayAllocator functor, then calls ReserveSlot on self+0x18 with capacity sel)
// sub_1404d3bd0: builds a BSScrapArrayAllocator functor on the stack and calls sub_140ce0a20 on this+0x18 with cap this+0x10, arg 0x20.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

// Struct_1404d3bd0_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1404d3bd0_fn {
    void* vtbl;                         // 00
    clib::BSScrapArray<void>* owner;    // 08
};
extern "C" long long sub_1404d3bd0(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        Struct_1404d3bd0_fn allocFunctor = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, self};  // src: GUESS (medium) {vtable, array}: retail stores the array (first argument) at functor+8
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor, self->capacity, 0x20);
    } catch (...) {
        throw;
    }
}
