// name: BSTArray::AppendSlot  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot on this+0x10 with a stack allocator functor, returns the new slot in)
// sub_14060d520: cloned from sub_14011af00 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14060d520: builds a stack BSTArrayAllocatorFunctor (vtbl DAT_1417e16e8, owner=this) and calls sub_140ce0a20(this+0x10, &f, this->+8, 8).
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

extern "C" unsigned sub_14060d520(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor f((void*)arr);  // src: GUESS (low) (stack allocator functor passed to ReserveSlot)
        return BSTArrayBase_AddUninitialized((char*)arr + 0x10,
                                             &f,
                                             arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
