// name: BSTArray::PushBackSlot  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot with an allocator functor, returns a slot index)
// sub_140557330: cloned from sub_14011af00 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140557330: builds a stack BSTArrayAllocatorFunctor (vtbl DAT_1417e16e8, owner=this) and calls sub_140ce0a20(this+0x10, &f, this->+8, 8).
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
    AllocFunctor(void* o /* src: GUESS (medium) */) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_140557330(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocFunctor((void*)self);  // src: GUESS (medium) stack allocator functor owning the array
        return BSTArrayBase_AddUninitialized((char*)self + 0x10,
                                             &allocFunctor,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
