// name: BSTArrayBase::ReserveCapacity  // src: GUESS (confidence: medium) (wraps ReserveSlot with allocator functor owned by self, passing self->capacity and element size 8)
// sub_1406dade0: build BSTArrayAllocatorFunctor (vtbl 0x1417e16e8, owner=self) on stack and call sub_140ce0a20(self+0x10, &f, self->cap, 8) under an EH frame.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    ~AllocFunctor() {}
};
}
extern "C" unsigned sub_1406dade0(clib::BSTArray<void>* self) {
    AllocFunctor f;
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.owner = self;
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
