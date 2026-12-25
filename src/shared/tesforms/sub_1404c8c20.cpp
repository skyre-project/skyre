// name: TESForm::ReserveArraySlot  // src: GUESS (confidence: low) (builds scrap-allocator functor, calls ReserveSlot on self+0x18 with capacity from self+0x10)
// sub_1404c8c20: builds BSScrapArrayAllocator functor on stack and calls sub_140ce0a20(a1+0x18, &functor, *(a1+0x10), 8)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

// Struct_1404c8c20_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1404c8c20_fn {
    void* vtbl;                         // 00
    clib::BSScrapArray<void>* owner;    // 08
};
extern "C" unsigned sub_1404c8c20(clib::BSScrapArray<void>* self /* src: GUESS (low) */) {
    try {
        Struct_1404c8c20_fn functor = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, self};  // src: GUESS (medium) {vtable, array}: retail stores the array (first argument) at (void**)&functor+8
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
