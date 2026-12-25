// name: BSTArray<TESFaction*,BSTSmallArrayHeapAllocator<1024>>::AddUninitialized  // src: FO4_PDB (order: BSTArray<TESFaction * __ptr64,BSTSmallArrayHeapAllocator<1024> >::AddUninitialized; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 57, here 67)
// Calls sub_140ce0a20 on a BSTSmallArrayHeapAllocator<1024> array at this+0x408 with masked size and cap 8.
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417f8c68[];

extern "C" unsigned sub_1401de510(unsigned* self /* src: GUESS (medium) */) {
    struct Functor {
        void* vt;
        unsigned* self;
    };
    try {
        Functor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_1024_vftable;
        functor.self = self;
        unsigned cap = *self & 0x7FFFFFFFu;  // src: GUESS (medium) masked size is the capacity
        return BSTArrayBase_AddUninitialized(self + 0x102, &functor, cap, 8);
    } catch (...) {
        throw;
    }
}
