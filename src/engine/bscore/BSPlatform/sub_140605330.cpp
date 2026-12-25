// name: BSTArrayBase::ReserveSlotDefault  // src: GUESS (confidence: low) (wraps ReserveSlot with a stack allocator functor, cap from +8, size at +0x10, arg 0x40)
// Wraps sub_140ce0a20 with a stack BSTArray heap-allocator functor (cap from +8, arg 0x40).
#include "types/_nested.h"
#include <windows.h>

// Opaque_140605330_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140605330_self;

struct IAllocatorFunctor;
// Struct_140605330_fn: an allocator functor on the stack, {vtable, array} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_140605330_fn {
    void* vtbl;                         // 00
    clib::BSTArray<void>* array;        // 08
};

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" char vtbl_1417e16e8[];

extern "C" unsigned sub_140605330(clib::BSTArray<void>* base /* src: GUESS (medium) — object whose +0x8 holds cap and +0x10 holds the array size */) {
    // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
    Struct_140605330_fn fn = {vtbl_1417e16e8, base};
    return BSTArrayBase_AddUninitialized(&base->size, &fn, base->capacity, 0x40);
}
