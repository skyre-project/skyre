// name: BSTArray<AStarNode<BSPathSmootherPOVNode,BSPathSmootherPOVLink> *,BSTSmallArrayHeapAllocator<96> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@PEAV?$AStarNode@UBSPathSmootherPOVNode@@UBSPathSmootherPOVLink@@@@V?$BSTSmallArrayHeapAllocator@$0GA@@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 15.5, 7.8 above the next one)
// sub_14123e520: BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<96>> init-and-call thunk (cap = *a1 & 0x7FFFFFFF, arg 8)
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14123e520_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14123e520_self {
    unsigned char _pad_0[0x68];
    unsigned int count;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_14123e520_self) == 0x6C, "Struct_14123e520_self layout");
}

struct IAllocatorFunctor;

extern "C" char DAT_141acab08[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

extern "C" unsigned sub_14123e520(Struct_14123e520_self* self /* src: GUESS (medium) */) {
    void* allocFunctor[4];  // src: GUESS (medium) functor vtable + owner pointer
    allocFunctor[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_96_vftable;
    allocFunctor[1] = self;
    try {
        // cap is the low 31 bits of the first dword; the array storage sits at +0x68
        return BSTArrayBase_AddUninitialized(&self->count, allocFunctor, *(unsigned*)self & 0x7FFFFFFF, 8u);
    } catch (...) {
        throw;
    }
}
