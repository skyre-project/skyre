// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds scrap-allocator functor on stack, forwards self+0x18 array and self+0x10 capacity to ReserveS)
// sub_1408ba550: build BSScrapArrayAllocator functor on stack and forward to sub_140ce0a20(a1+0x18, functor, a1->cap, 0x10)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

// Struct_1408ba550_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1408ba550_fn {
    void* vtbl;                         // 00
    clib::BSScrapArray<void>* owner;    // 08
};
extern "C" unsigned sub_1408ba550(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    try {
        Struct_1408ba550_fn functor = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, self};  // src: GUESS (medium) {vtable, array}: retail stores the array (first argument) at (void**)&functor+8
        return BSTArrayBase_AddUninitialized(&self->size, &functor,
                                             self->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
