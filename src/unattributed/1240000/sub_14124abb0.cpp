// name: BSTArray<NiPoint3,BSTSmallArrayHeapAllocator<120> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@VNiPoint3@@V?$BSTSmallArrayHeapAllocator@$0HI@@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 15.5, 5.7 above the next one)
// sub_14124abb0: forwards a1+0x80, masked *a1 (bit31 cleared) and 0xC to sub_140ce0a20 with a BSTArray allocator functor.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14124abb0_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14124abb0_arr {
    unsigned char _pad_0[0x80];
    unsigned int count;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_14124abb0_arr) == 0x84, "Struct_14124abb0_arr layout");
}

extern "C" char DAT_141ac7468[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct FunctorObj {
    void* vt;
    unsigned* self;
};
}

extern "C" unsigned sub_14124abb0(Struct_14124abb0_arr* arr /* src: GUESS (low) */) {
    FunctorObj allocFunctor;  // src: GUESS (medium)
    try {
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_120_vftable;
        allocFunctor.self = (unsigned*)arr;
        return BSTArrayBase_AddUninitialized(&arr->count, &allocFunctor, *(unsigned*)arr & 0x7FFFFFFF, 0xC);
    } catch (...) {
        throw;
    }
}
