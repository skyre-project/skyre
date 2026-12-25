// name: BSTArrayBase::ReserveHeapSlot  // src: GUESS (confidence: medium) (thin wrapper passing array+0x10 and capacity to ReserveSlot with a heap allocator functor)
// sub_1404d3c90: forwards a1's array (+0x10, cap at +8) to sub_140ce0a20 with a BSTArrayHeapAllocator functor.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorGuard {
    void** vt;
    char* owner;
    char pad[8];
    ~AllocFunctorGuard() {}
};
}

extern "C" __int64 sub_1404d3c90(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    AllocFunctorGuard allocFunctor;  // src: GUESS (medium) functor passed to sub_140ce0a20
    allocFunctor.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.owner = (char*)array;
    return BSTArrayBase_AddUninitialized((char*)array + 0x10, &allocFunctor,
                                         array->capacity, 0x10);
}
