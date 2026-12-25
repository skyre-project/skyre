// name: BSTArray::Reserve  // src: GUESS (confidence: low) (wrapper passes arr+0x10 and capacity to BSTArrayBase::ReserveSlot with allocator functor)
// sub_1404d3d10: cloned from sub_14011af00 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1404d3d10: builds a stack BSTArrayAllocatorFunctor (vtbl DAT_1417e16e8, owner=this) and calls sub_140ce0a20(this+0x10, &f, this->+8, 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (medium)
    void* owner;  // src: GUESS (medium)
    char pad[8];
    AllocFunctor(void* o /* src: GUESS (high) */) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1404d3d10(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor f((void*)arr);  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized((char*)arr + 0x10,
                                             &f,
                                             arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
