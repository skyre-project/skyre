// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (wraps the array at this+0x10 with a heap allocator functor and passes capacity at +8 to ReserveSlot)
// sub_1409f10b0: builds a heap-allocator functor on the stack and calls sub_140ce0a20 with this+0x10, this->cap (+8), and 8.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
    AllocFunctor(void* s) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), self(s) {}
    ~AllocFunctor() {}
};
}

// Wraps the owner object in a stack functor that carries the allocator vtable.
extern "C" unsigned sub_1409f10b0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator((void*)self);  // src: GUESS (high)
        return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
