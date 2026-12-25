// name: BSTArrayBase_ReserveElement8  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot with element size 8, capacity at self+0x10, array at self+0x18)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

// Struct_1403bafc0_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1403bafc0_fn {
    void* vtbl;                         // 00
    clib::BSScrapArray<void>* owner;    // 08
};
extern "C" unsigned sub_1403bafc0(clib::BSScrapArray<void>* self /* src: GUESS (low) */) {
    try {
        Struct_1403bafc0_fn functor = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, self};  // src: GUESS (medium) {vtable, array}: retail stores the array (first argument) at (void**)&functor+8
        return BSTArrayBase_AddUninitialized(&self->size, &functor,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
