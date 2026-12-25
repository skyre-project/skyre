// name: ConstructReservedArray16  // src: GUESS (confidence: low) (initializes base and BSTArray at +0x10, reserves n 16-byte elements via allocator functor)
// sub_140bec6b0 -- ctor: init base and a BSTArray at +0x10, then reserve n elements of 16 bytes using the heap allocator functor.
#include "types/_nested.h"
extern "C" char* BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void*, void*, unsigned int, unsigned int);  // 140ce09f0
extern "C" char vtbl_1417e16e8[];
// Struct_140bec6b0_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_140bec6b0_fn {
    void* vtbl;                         // 00
    clib::BSTArray<void>* owner;        // 08
};
extern "C" char* sub_140bec6b0(clib::BSTArray<void>* self, unsigned count /* src: GUESS (medium) */) {
    BSTArrayHeapAllocator_ctor(self);
    BSTArrayBase_ctor(&self->size);
    // allocator functor: vtable plus owner pointer, passed to the reserve routine
    Struct_140bec6b0_fn allocator;  // src: GUESS (medium)
    allocator.vtbl = vtbl_1417e16e8;
    allocator.owner = self;
    BSTArrayBase_InitialReserve(&self->size, &allocator, count, 0x10);
    return (char*)self;
}
