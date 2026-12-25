// name: BSTArrayBase_ReallocateEmbedded  // src: GUESS (confidence: low) (wraps ReserveSlot on the array at self+0x10, passing self->capacity and element size 8 through a hea)
// sub_140ceb6e0 -- run the BSTArray heap-allocator reallocator on the array embedded at self+0x10
// (capacity dword at self+8 is passed as the requested count, element size 8) through a
// BSTArrayHeapAllocator functor owned by self. Returns the reallocator's result.
#include "types/_nested.h"
extern "C" unsigned BSTArrayBase_AddUninitialized(void* arr /* src: GUESS (medium) */, void* functor /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */, int a /* src: GUESS (low) */);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];

namespace {
struct Functor {
    void* vt;
    void* owner; /* src: GUESS (medium) */
};
}

extern "C" unsigned sub_140ceb6e0(clib::BSTArray<void>* self) {
    Functor functor;  // src: GUESS (medium)
    functor.vt = vtbl_1417e16e8;
    functor.owner = self;
    unsigned result;  // src: GUESS (medium)
    try {
        result = BSTArrayBase_AddUninitialized(&self->size, &functor, self->capacity, 8);
    } catch (...) { throw; }
    return result;
}
