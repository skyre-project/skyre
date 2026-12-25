// name: BSTArrayBase::Reserve  // src: GUESS (confidence: low) (builds a stack allocator functor with owner=this and forwards this+0x10, capacity and element size 8)
// sub_141514380: cloned from sub_14011af00 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_141514380: builds a stack BSTArrayAllocatorFunctor (vtbl DAT_1417e16e8, owner=this) and calls sub_140ce0a20(this+0x10, &f, this->+8, 8).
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

extern "C" unsigned sub_141514380(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor f((void*)array);
        return BSTArrayBase_AddUninitialized((char*)array + 0x10,
                                             &f,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}
