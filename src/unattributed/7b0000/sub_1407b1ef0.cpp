// name: BSTArray::AllocateSlot  // src: GUESS (confidence: medium) (builds a local allocator functor, passes array size and capacity at a1+0x10 and a1+8 to ReserveSlot)
// Builds a BSTArrayAllocatorFunctor on the stack and forwards a1's array (a1+0x10, cap a1+8) to sub_140ce0a20.
#include "types/_nested.h"
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void* vt;
    void* owner;
    AllocFunctorLocal(void* v, void* o) : vt(v), owner(o) {}
};
}

extern "C" unsigned sub_1407b1ef0(clib::BSTArray<void>* items /* src: GUESS (high) */) {
    try {
        AllocFunctorLocal f((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)items);
        return BSTArrayBase_AddUninitialized((unsigned*)((__int64)items + 0x10), &f,
                                             items->capacity, 8);
    } catch (...) {
        throw;
    }
}
