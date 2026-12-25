// name: BSTArray::Grow  // src: GUESS (confidence: medium) (thunk builds heap allocator functor on self, forwards this+0x10 and capacity to ReserveSlot)
// sub_140edac50: BSTArray grow thunk; builds heap-allocator functor {vt, owner=self} on stack, calls sub_140ce0a20(this+0x10, &f, this->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    __forceinline AllocFunctor(void* o) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    __forceinline ~AllocFunctor() {}
};
}

extern "C" unsigned sub_140edac50(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctor f((void*)self);
        return BSTArrayBase_AddUninitialized((char*)self + 0x10, &f,
                                             self->capacity, 8u);
    } catch (...) {
        throw;
    }
}
