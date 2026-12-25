// name: BSTArray<BSPathingAvoidNode,BSTSmallArrayHeapAllocator<36> >::AddUninitialized  // src: LE_MAP (order: between 14121d210 and 14121d8c0, callees or strings agree)
// sub_14121d4d0: builds a stack BSTArrayAllocatorFunctor over *self and forwards to sub_140ce0a20(self+0x30, &functor, *self & 0x7FFFFFFF, 0x24).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_14197a960[];

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct Fn {
    void* vt;
    void* self;
    char pad[16];
    ~Fn() {}
};
}

extern "C" unsigned sub_14121d4d0(unsigned* self /* src: GUESS (medium) */) {
    Fn functor;  // src: GUESS (medium) allocator functor built over self
    functor.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_36_vftable;
    functor.self = self;
    return BSTArrayBase_AddUninitialized(&self[0x30 / 4], &functor, *self & 0x7FFFFFFF, 0x24);  // +0x30
}
