// name: BSTArray<BSTSmartPointer<TESCameraState,BSTSmartPointerIntrusiveRefCount>,BSTSmallArrayHeapAllocator<104> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@V?$BSTSmartPointer@VTESCameraState@@UBSTSmartPointerIntrusiveRefCount@@@@V?$BSTSmallArrayHeapAllocator@$0GI@@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 15.5, 10.6 above the next one)
// sub_1408fc7b0: builds BSTArrayAllocatorFunctor on stack and calls sub_140ce0a20(this+0x70, &f, *this & 0x7FFFFFFF, 8).
#include "global_names.h"  // global names
struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_14196dc48[];

namespace {
struct Functor {
    void* vt;
    unsigned* self;
};
}

extern "C" unsigned sub_1408fc7b0(unsigned* self /* src: GUESS (medium) */) {
    try {
        Functor allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_104_vftable;
        allocFunctor.self = self;
        // low 31 bits of the first dword act as the capacity
        unsigned capacity = *self & 0x7FFFFFFFu;  // src: GUESS (medium)
        // 0x1C dwords == byte offset 0x70 (the state array inside PlayerCamera)
        return BSTArrayBase_AddUninitialized(self + 0x1C, &allocFunctor, capacity, 8);
    } catch (...) {
        throw;
    }
}
