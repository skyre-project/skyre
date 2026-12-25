// name: BSTArray_ReserveSlotWrapper  // src: GUESS (confidence: medium) (forwards this+0x10 size field, this+8 capacity, and a stack allocator functor to BSTArrayBase::Reser)
// Forwards this+0x10 array to sub_140ce0a20 with a stack BSTArrayAllocatorFunctor (cap = this+8, arg 0x10).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* arr;
};
}

extern "C" unsigned sub_14076a500(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.arr = arr;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized((char*)arr + 0x10, &allocator,
                                             arr->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
