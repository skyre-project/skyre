// name: InitGlobalArrayReserve  // src: GUESS (confidence: low) (static init builds a heap allocator functor and calls ReserveSlot on a global array with capacity 0x)
// sub_140123990: builds a BSTArrayAllocatorFunctor local (vtable, heap allocator global) and calls sub_140ce0a20(&dword_14369ADF8, functor, dword_14369ADF0, 0x170).
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_14369ade8[];
extern "C" unsigned DAT_14369adf0;
extern "C" unsigned DAT_14369adf8;

namespace {
struct AllocFunctorLocal {
    void* v[4];
    ~AllocFunctorLocal() {}
};
}

extern "C" unsigned sub_140123990() {
    AllocFunctorLocal f;
    f.v[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.v[1] = g_pRecord_2;
    return BSTArrayBase_AddUninitialized(&g_ShutdownGlobalRecordArray_BSTArrayBase, (IAllocatorFunctor*)&f, g_RegisterStaticNamedEntry_int, 0x170);
}
