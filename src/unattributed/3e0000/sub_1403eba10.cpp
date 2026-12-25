// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot, passes the array's size field and capacity with element size 8 and )
// sub_1403eba10: build BSTArrayAllocatorFunctor on stack and call sub_140ce0a20(a1+0x10, &f, a1->cap, 8) under EH frame
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1403eba10(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    AllocFunctor allocator;  // src: GUESS (low) (stack functor passed to ReserveSlot)
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.owner = self;
    try {
        return BSTArrayBase_AddUninitialized((char*)self + 0x10, &allocator, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
