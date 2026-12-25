// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds stack allocator functor, forwards this+0x10 and capacity to ReserveSlot)
// sub_14116cb90: cloned from sub_14011af00 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14116cb90: builds a stack BSTArrayAllocatorFunctor (vtbl DAT_1417e16e8, owner=this) and calls sub_140ce0a20(this+0x10, &f, this->+8, 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (medium) (functor vtable pointer)
    void* owner;  // src: GUESS (medium) (array that owns the allocation)
    char pad[8];  // src: GUESS (low) (unused slot in the functor layout)
    AllocFunctor(void* o /* src: GUESS (medium) */) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_14116cb90(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor f /* src: GUESS (medium) */ ((void*)arr);
        return BSTArrayBase_AddUninitialized((char*)arr + 0x10,
                                             &f,
                                             arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
