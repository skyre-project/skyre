// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (forwards this+0x10 size pointer, capacity and a stack allocator functor to BSTArrayBase::ReserveSlot)
// sub_1407b1f30: calls sub_140ce0a20 with a stack allocator functor {vtbl, a1}, this+0x10 as size ptr, this+8 as cap, arg 8.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
    AllocFunctor(char* s) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), self(s) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1407b1f30(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        AllocFunctor f((char*)self);  // src: GUESS (low) stack allocator functor passed by address
        return BSTArrayBase_AddUninitialized(&self->size, &f,
                                             self->capacity, 8);
    } catch (...) {
        throw;
    }
}
