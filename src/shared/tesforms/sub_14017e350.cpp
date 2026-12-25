// name: BSTArray_Reserve  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot, passes capacity from masked count word and a local allocator)
// BSTArray grow/alloc wrapper: calls sub_140ce0a20 with a local allocator functor over a1+6, cap = *a1 & 0x7FFFFFFF.
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417eab50[];

namespace {
struct AllocFunctor {
    void* vt;
    unsigned* self;
    void* pad[2];
    AllocFunctor(unsigned* p) : vt((void*)BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_16_vftable), self(p) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_14017e350(unsigned* arr /* src: GUESS (medium) */) {
    AllocFunctor allocFunctor(arr);  // src: GUESS (medium)
    unsigned cap = *arr & 0x7FFFFFFFu;  // src: GUESS (medium) capacity from the masked count word
    return BSTArrayBase_AddUninitialized(arr + 6, &allocFunctor, cap, 0x10);
}
