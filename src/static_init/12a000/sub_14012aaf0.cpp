// name: BSTArray_PushBackQword  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot with a heap functor, then stores *a2 at index r and returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14012aaf0: allocate a slot via sub_140ce0a20 (heap functor) and store *a2 into it; returns slot index.
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" void* DAT_14369ae78;
extern "C" unsigned DAT_14369ae80;
extern "C" unsigned DAT_14369ae88;

namespace {
struct FunctorObj {
    void* vt;
    void** data;
};
}

extern "C" __int64 sub_14012aaf0(__int64 array /* src: GUESS (medium) */, unsigned long long* element /* src: GUESS (medium) */) {
    try {
        FunctorObj functorObj;
        functorObj.vt = (void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functorObj.data = (void**)&g_pEntry_3;
        unsigned r = BSTArrayBase_AddUninitialized(&g_TESFileContainer_KillAll_BSTArrayBase, (IAllocatorFunctor*)&functorObj, DAT_14369ae80, 8);
        if (r != 0xFFFFFFFFu) {
            *((unsigned long long*)g_pEntry_3 + r) = *element;
        }
        return (__int64)r;
    } catch (...) {
        throw;
    }
}
