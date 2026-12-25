// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor, calls BSTArrayBase::ReserveSlot on this+0x10 with cap, elem size 8)
// BSTArray-style thunk: builds allocator functor {vtbl, this} and calls sub_140ce0a20(this+0x10, &f, this->cap, 8)
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_1406bd240(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal f;  // src: GUESS (medium) allocator functor passed by address
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = self;
        return BSTArrayBase_AddUninitialized((char*)self + 0x10, &f,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
