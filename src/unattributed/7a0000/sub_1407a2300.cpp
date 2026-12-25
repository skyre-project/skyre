// name: BSTArray<MovementControllerActiveSetDescription::Description,BSTSmallArrayHeapAllocator<1024> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@UDescription@MovementControllerActiveSetDescription@@V?$BSTSmallArrayHeapAllocator@$0EAA@@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 18.5, 5.6 above the next one)
// sub_1407a2300: build BSTArrayAllocatorFunctor on stack and call sub_140ce0a20 on a1+0x408 with cap=*a1&0x7FFFFFFF, arg 0x20.
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417f8c68[];

namespace {
struct ArrFunctor {
    void* vt;  // src: GUESS (medium) (allocator vtable slot)
    unsigned* self;  // src: GUESS (medium) (array header pointer)
};
}

extern "C" unsigned sub_1407a2300(unsigned* self /* src: GUESS (high) */) {
    try {
        ArrFunctor f;  // src: GUESS (medium) (allocator functor on stack)
        f.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_1024_vftable;
        f.self = self;
        unsigned cap = *self & 0x7FFFFFFFu;  // src: GUESS (high) (low 31 bits are the capacity)
        // The array data sits 0x408 bytes past the header, hence the +0x102 unsigned offset.
        return BSTArrayBase_AddUninitialized(self + 0x102, &f, cap, 0x20);
    } catch (...) {
        throw;
    }
}
