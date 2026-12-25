// name: ReserveArrayStorage  // src: GUESS (confidence: low) (builds a {vtable, self} scrap allocator, passes self+0x18 array and self+0x10 capacity to BSTArrayBa)
// sub_1402d4170: build a BSScrapArray allocator functor on the stack and call sub_140ce0a20(a1+0x18, &functor, *(a1+0x10), 8).
#include "types/_nested.h"
#include <windows.h>

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" char vtbl_1417efb40[];

// Struct_1402d4170_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1402d4170_fn {
    void* vtbl;                         // 00
    clib::BSScrapArray<void>* owner;    // 08
};
extern "C" unsigned sub_1402d4170(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    // (fix 2026-10-27 functor sweep: retail {vtbl_1417efb40, array} pair instead of an invented C++ functor)
    Struct_1402d4170_fn allocator = {vtbl_1417efb40, self};  // src: GUESS (medium)
    return BSTArrayBase_AddUninitialized(&self->size, &allocator,
                                         self->capacity, 8);
}
