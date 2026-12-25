// name: BSTArray::GrowForAppend  // src: GUESS (confidence: low) (thin wrapper over ReserveSlot, passes array's capacity and 8-byte element size, owner-bound allocato)
// sub_140408db0: cloned from sub_14011af00 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140408db0: builds a stack BSTArrayAllocatorFunctor (vtbl DAT_1417e16e8, owner=this) and calls sub_140ce0a20(this+0x10, &f, this->+8, 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    char pad[8];
    AllocFunctor(void* o) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_140408db0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator((void*)array);  // src: GUESS (low) (stack functor handed to ReserveSlot)
        return BSTArrayBase_AddUninitialized((char*)array + 0x10,
                                             &allocator,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}
