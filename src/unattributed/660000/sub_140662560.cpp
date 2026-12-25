// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot with array capacity and element size 8; name is a guess)
// sub_140662560: cloned from sub_14011af00 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140662560: builds a stack BSTArrayAllocatorFunctor (vtbl DAT_1417e16e8, owner=this) and calls sub_140ce0a20(this+0x10, &f, this->+8, 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* storage /* src: GUESS (medium) */, void* alloc /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;  // src: GUESS (medium)
    void* owner;  // src: GUESS (medium)
    char pad[8];  // src: GUESS (low)
    AllocFunctor(void* o /* src: GUESS (medium) */) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_140662560(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor((void*)array);  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized((char*)array + 0x10,
                                             &functor,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}
