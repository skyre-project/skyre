// name: BSTArray::AppendSlot  // src: GUESS (confidence: medium) (builds a stack allocator functor with owner=this, then calls BSTArrayBase::ReserveSlot on this+0x10 )
// sub_1407c61a0: cloned from sub_14011af00 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1407c61a0: builds a stack BSTArrayAllocatorFunctor (vtbl DAT_1417e16e8, owner=this) and calls sub_140ce0a20(this+0x10, &f, this->+8, 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (medium) (allocator vtable DAT_1417e16e8)
    void* owner;  // src: GUESS (medium) (array that owns the allocation)
    char pad[8];  // src: GUESS (low) (unused storage in the functor)
    AllocFunctor(void* o) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1407c61a0(clib::BSTArray<void>* self /* src: GUESS (medium) (array object the allocator functor owner points to) */) {
    try {
        AllocFunctor f((void*)self);  // src: GUESS (medium) (stack allocator functor passed to ReserveSlot)
        return BSTArrayBase_AddUninitialized((char*)self + 0x10,
                                             &f,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
