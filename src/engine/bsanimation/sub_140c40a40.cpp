// name: ReserveScrapArrayStorage  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot with a BSScrapArrayAllocator functor, capacity from self+0x10, eleme)
// sub_140c40a40: builds a BSTArrayAllocatorFunctor<BSScrapArrayAllocator> on the stack and calls sub_140ce0a20 on this+0x18 with cap this+0x10 and arg 0xA0.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
// Struct_140c40a40_functor: an allocator functor on the stack, {vtable, array} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_140c40a40_functor {
    void* vtbl;                         // 00
    clib::BSScrapArray<void>* array;    // 08
};
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_140c40a40(clib::BSScrapArray<void>* self /* src: GUESS (high) */) {
    try {
        Struct_140c40a40_functor functor = {(void*)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, self};  // src: GUESS (medium) {vtable, array}: retail stores the array (first argument) at functor+8
        return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 0xA0);
    } catch (...) {
        throw;
    }
}
