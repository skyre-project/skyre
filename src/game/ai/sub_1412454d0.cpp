// name: BSTArray<unsigned int,BSTSmallArrayHeapAllocator<4> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@IV?$BSTSmallArrayHeapAllocator@$03@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 14.2, 4.4 above the next one)
// sub_1412454d0: build BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<4>> on stack and call sub_140ce0a20 on a1+0x10 with cap = *a1 & 0x7FFFFFFF, arg 4.
#include "global_names.h"  // global names

namespace {
// Struct_1412454d0_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412454d0_arr {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412454d0_arr) == 0x14, "Struct_1412454d0_arr layout");
}
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1418c03e8[];

extern "C" unsigned sub_1412454d0(Struct_1412454d0_arr* arr /* src: GUESS (medium) */) {
    void* functor[4];  // src: GUESS (medium) // allocator functor built on the stack
    try {
        functor[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_4_vftable;
        functor[1] = arr;
        return BSTArrayBase_AddUninitialized(&arr->count, functor, *(unsigned*)arr & 0x7FFFFFFFu, 4u);
    } catch (...) {
        throw;
    }
}
