// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor with array owner, forwards array capacity and element size 8 to ReserveSlot)
// sub_14076a0c0: builds a stack BSTArrayAllocatorFunctor {vtbl, owner=array} and forwards to sub_140ce0a20(array+0x10, &f, array->capacity, 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    const void* vt;  // src: GUESS (low)
    void* owner;  // src: GUESS (medium)
};
}

extern "C" __int64 sub_14076a0c0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        // Stack allocator functor; owner is the array it serves.
        AllocFunctorLocal f;  // src: GUESS (medium)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = array;
        return BSTArrayBase_AddUninitialized((char*)array + 0x10, &f,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}
