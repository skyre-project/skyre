// name: BSTArray::ReserveWithHeapAllocator  // src: GUESS (confidence: medium) (builds heap-allocator functor from vtable and forwards this+0x10 and capacity at +8 to ReserveSlot)
// sub_140240c50: builds a BSTArray heap-allocator functor {vtbl, this} on the stack and forwards to sub_140ce0a20(this+0x10, &functor, this->cap, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names

// Opaque_140240c50_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140240c50_self;
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct FunctorSlot {
    void* vt;
    void* self;
};  // src: GUESS (medium) functor layout {vtable, owner}
}
extern "C" unsigned sub_140240c50(Opaque_140240c50_self* self /* src: GUESS (medium) */) {
    try {
        clib::BSTArray<void>* base = (clib::BSTArray<void>*)self;  // src: GUESS (medium) raw byte view for +0x08 / +0x10 offsets
        FunctorSlot allocFunctor;  // src: GUESS (medium) stack-built allocator functor
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.self = self;
        return BSTArrayBase_AddUninitialized(&base->size, &allocFunctor, base->capacity, 8);
    } catch (...) {
        throw;
    }
}
