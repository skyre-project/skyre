// name: BSTArray<bhkCharacterPointCollector::CollisionData,BSTAlignedHeapArrayAllocator<16>::Allocator>::AddUninitialized  // src: LE_MAP (?AddUninitialized@?$BSTArray@UCollisionData@bhkCharacterPointCollector@@VAllocator@?$BSTAlignedHeapArrayAllocator@$0BA@@@@@AAEIXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1410de080: AllocatorFunctor{vtbl, a1} on stack; forward sub_140ce0a20(a1+0x10, &f, *(a1+8), 0x50)
#include "types/_nested.h"
#include <windows.h>

extern "C" char vtbl_141a96750[];
// Struct_1410de080_fn: an allocator functor on the stack, {vtable, array} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1410de080_fn {
    void* vtbl;                         // 00
    clib::BSTArray<void>* array;        // 08
};
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20

extern "C" unsigned sub_1410de080(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    // (fix 2026-10-27 functor sweep: retail {vtbl_141a96750, array} pair instead of an invented C++ functor)
    Struct_1410de080_fn functor = {vtbl_141a96750, self};  // src: GUESS (medium)
    return BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 0x50u);
}
