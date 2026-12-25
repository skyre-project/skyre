// name: BSTArray_GrowWithStackAllocator  // src: GUESS (confidence: low) (thunk builds stack allocator functor, masks capacity with 0x7FFFFFFF, forwards to BSTArrayBase::Rese)
// sub_14076a4c0: BSTArray grow thunk; stack allocator functor {vtbl, a1} passed to sub_140ce0a20(a1+0x28, &f, *a1 & 0x7FFFFFFF, 8).
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417ff7a0[];

namespace {
struct FunctorLocal {
    void* vt;
    unsigned* self;
    void* pad[2];
    ~FunctorLocal() {}
};
}

extern "C" unsigned sub_14076a4c0(unsigned* self /* src: GUESS (medium) */) {
    FunctorLocal f;
    f.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_32_vftable;
    f.self = self;
    return BSTArrayBase_AddUninitialized(self + 0xA, &f, *self & 0x7FFFFFFFu, 8);
}
