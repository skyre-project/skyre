// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor over the array, forwards capacity and 8-byte element size to ReserveSlot)
// sub_140ff0ad0: builds a BSTArrayAllocatorFunctor on stack and forwards to sub_140ce0a20(a1+0x10, &f, a1->cap, 8)
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

namespace {
struct AllocFunctor {
    void* vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_140ff0ad0(clib::BSTArray<void>* items /* src: GUESS (high) */) {
    try {
        AllocFunctor f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.arr = items;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized((char*)items + 0x10, &f,
                                             items->capacity, 8u);
    } catch (...) {
        throw;
    }
}
