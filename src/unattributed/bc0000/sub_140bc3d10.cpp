// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (thin wrapper passing array's data slot, its capacity, and an allocator functor to ReserveSlot)
// sub_140bc3d10: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20(a1+0x10, &f, a1->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorLocal {
    void* vt;
    void* self;
    ~AllocFunctorLocal() {}
};
struct AllocGuard {
    long long state;
    AllocFunctorLocal f;
    char pad[0x10];
    ~AllocGuard() {}
};
}

extern "C" unsigned sub_140bc3d10(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocGuard g;  // src: GUESS (low) stack allocator guard
    g.state = -2;
    g.f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    g.f.self = array;
    return BSTArrayBase_AddUninitialized((char*)array + 0x10, &g.f,
                                         array->capacity, 8);
}
