// name: BSTArray::Reallocate  // src: GUESS (confidence: low) (wraps ReserveSlot with the array's own capacity and 8-byte element size, no callers)
// sub_1403eba90: builds a BSTArrayHeapAllocator functor {vtbl, owner} on the stack and calls sub_140ce0a20(&this->data, &alloc, this->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
};
}

extern "C" unsigned sub_1403eba90(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    AllocFunctor alloc;  // src: GUESS (medium) allocator functor passed to the array helper
    alloc.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    alloc.owner = (char*)self;
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &alloc, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
