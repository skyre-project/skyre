// name: BSTArray::GrowCapacity  // src: GUESS (confidence: low) (builds allocator functor owned by array, calls ReserveSlot with element size 8)
// sub_140973640: cloned from sub_14011af00 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140973640: builds a stack BSTArrayAllocatorFunctor (vtbl DAT_1417e16e8, owner=this) and calls sub_140ce0a20(this+0x10, &f, this->+8, 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    char pad[8];
    AllocFunctor(void* o /* src: GUESS (medium) */) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    ~AllocFunctor() {}
};
}

// The stack functor records the array as its owner so the allocator can reach it.
extern "C" unsigned sub_140973640(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor f((void*)self) /* src: GUESS (medium) */;
        return BSTArrayBase_AddUninitialized((char*)self + 0x10,
                                             &f,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
