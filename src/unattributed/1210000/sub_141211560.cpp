// name: BSTArray::ReserveStorage  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot with capacity, passes allocator functor and 0x50 element size)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
    ~AllocFunctor() {}
};
}

// Reserves array storage with 0x50-byte elements through an allocator functor.
extern "C" unsigned sub_141211560(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = (char*)arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &allocator, arr->capacity, 0x50u);
    } catch (...) {
        throw;
    }
}
