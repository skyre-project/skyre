// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor, calls ReserveSlot on this+0x10 with capacity and element size 8)
// Builds a BSTArray allocator functor on the stack and calls sub_140ce0a20 on this+0x10 with capacity this+8 and arg 8.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
struct AllocFunctor {
    void** vt;
    char* owner;
};
}

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" void sub_140769f00(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    AllocFunctor allocator;  // src: GUESS (medium) stack functor passed to the callee
    allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.owner = (char*)self;
    try {
        BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
