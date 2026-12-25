// name: BSTArray::GrowToCapacity  // src: GUESS (confidence: low) (builds a stack allocator functor owned by the array and calls ReserveSlot with capacity)
// sub_1404df260: cloned from sub_14011af00 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1404df260: builds a stack BSTArrayAllocatorFunctor (vtbl DAT_1417e16e8, owner=this) and calls sub_140ce0a20(this+0x10, &f, this->+8, 8).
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

extern "C" unsigned sub_1404df260(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor f((void*)array);  // src: GUESS (medium) stack allocator functor owned by the array
        return BSTArrayBase_AddUninitialized((char*)array + 0x10,
                                             &f,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}
