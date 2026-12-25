// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a 2-slot allocator functor over the array, passes its capacity and 8-byte element size to Res)
// Builds a 2-slot allocator functor {vtable, a1} on the stack and forwards the array at a1+0x10 (count at a1+8, elem size 8) to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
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

// The functor's self pointer is the array itself, so the callee can reach the buffer and capacity.
extern "C" unsigned sub_140240cd0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.self = array;
        return BSTArrayBase_AddUninitialized((char*)array + 0x10, &allocator,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}
