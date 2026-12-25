// name: ReserveArrayEntries  // src: GUESS (confidence: low) (wraps BSTArray ReserveSlot on this+0x10 with 8-byte elements and the stored capacity)
// sub_14094cbe0: builds a stack BSTArray heap-allocator functor {vtbl, this} and calls sub_140ce0a20(this+0x10, &functor, this->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_14094cbe0(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium) stack allocator functor passed to the array grow call
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = self;
        return BSTArrayBase_AddUninitialized((char*)self + 0x10, &functor,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
