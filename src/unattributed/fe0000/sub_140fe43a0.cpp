// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds heap allocator functor from self, forwards array at +0x10 and capacity to ReserveSlot)
#include "types/_nested.h"
#include <intrin.h>
// BSTArray init thunk: builds heap-allocator functor {vtbl, this} and forwards this+0x10 array, this+8 capacity, elem size 8.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg) throw(...);  // 140ce0a20

namespace {
struct AllocFunctorGuard {
    void* vt;
    void* owner;
    AllocFunctorGuard(void* v, void* o) : vt(v), owner(o) {}
    ~AllocFunctorGuard() { _ReadWriteBarrier(); }
};
}

extern "C" unsigned sub_140fe43a0(clib::BSTArray<void>* self /* src: GUESS (medium) */) throw(...) {
    AllocFunctorGuard allocator((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)self);  // src: GUESS (medium) (functor passed as IAllocatorFunctor*)
    return BSTArrayBase_AddUninitialized(&self->size, &allocator, self->capacity, 8);
}
