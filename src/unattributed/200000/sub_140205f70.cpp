// name: ReserveArrayWithScrapAllocator  // src: GUESS (confidence: medium) (forwards self+0x18 size and self+0x10 capacity to BSTArrayBase::ReserveSlot with a scrap allocator p)
// Wrapper: calls sub_140ce0a20 with an on-stack scrap allocator functor, capacity from a1+0x10, arg 8.
#include "types/_nested.h"
extern "C" char vtbl_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

// Struct_140205f70_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_140205f70_fn {
    void* vtbl;                         // 00
    clib::BSScrapArray<void>* owner;    // 08
};
extern "C" unsigned sub_140205f70(clib::BSScrapArray<void>* self /* src: GUESS (medium) */) {
    // (fix 2026-10-27 functor sweep: retail {vtbl_1417efb40, array} pair instead of an invented C++ functor)
    Struct_140205f70_fn allocator = {vtbl_1417efb40, self};  // src: GUESS (medium) on-stack scrap (void**)&allocator pair
    return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 8);
}
