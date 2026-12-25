// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds an allocator functor on the array, then calls ReserveSlot with element size 0x38 and capacity)
// Builds a BSTArrayAllocatorFunctor {vtbl, a1} on the stack and calls sub_140ce0a20(a1+0x10, &f, a1->+8, 0x38) under an EH frame.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* ctx;  // src: GUESS (medium) holds the BSTArray the functor allocates for
};
}

extern "C" unsigned sub_141250610(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (medium) functor passed to sub_140ce0a20
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.ctx = array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 0x38u);
    } catch (...) {
        throw;
    }
}
