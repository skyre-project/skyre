// name: BSTArray_ReserveWithAllocator  // src: GUESS (confidence: low) (wraps ReserveSlot, passing self+0x10, a functor over self, and self's capacity)
// Wrapper: builds a stack BSTArray allocator functor and calls sub_140ce0a20(self+0x10, &functor, self->capacity, 0x30).
#include "types/_nested.h"
namespace {
struct AllocFunctor {
    void* vtbl;
    void* self;
};
}

struct IAllocatorFunctor;
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_14059af40(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
    AllocFunctor fn = {vtbl_1417e16e8, ((char*)self)};  // src: GUESS (medium)
    return BSTArrayBase_AddUninitialized(&self->size, &fn, self->capacity, 0x30);
}
