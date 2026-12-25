// name: BSTArray::ReserveCapacity  // src: GUESS (confidence: low) (builds allocator functor on stack, forwards array+0x10 and capacity to ReserveSlot)
// sub_1403a2ee0: build BSTArrayAllocatorFunctor on stack and forward to sub_140ce0a20(a1+0x10, &f, a1->cap, 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void* vt;
    __int64 owner;
};
}

extern "C" __int64 sub_1403a2ee0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (__int64)array;
        return BSTArrayBase_AddUninitialized((unsigned*)((__int64)array + 0x10), &f, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
