// name: BSTArrayBase::GrowSmallHeapArray  // src: GUESS (confidence: medium) (builds a heap-allocator functor over the array header, passes header capacity and size 4 to ReserveS)
// Builds a stack BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<8>> over a1 and forwards to sub_140ce0a20.
extern "C" char vtbl_141835d38[];
#include <stdint.h>

struct IAllocatorFunctor {
    virtual bool Allocate(unsigned n, unsigned sz) {
        (void)n;
        (void)sz;
        return false;
    }
    virtual bool Reallocate(unsigned a, unsigned b, unsigned c, unsigned d) {
        (void)a;
        (void)b;
        (void)c;
        (void)d;
        return false;
    }
    virtual void Deallocate() {}
    virtual ~IAllocatorFunctor() {}
};

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct SmallHeapAllocFunctor {  // retail BSTArrayAllocatorFunctor pair: {vtable, array} (was an invented polymorphic class whose compiler vtable made the grow helper's allocate call a no-op)
    void* vt;
    void* arr;
    __forceinline SmallHeapAllocFunctor(const void* a) : vt(vtbl_141835d38), arr((void*)a) {}
};
}

// Header word 0 holds size with a flag bit in the top bit; data starts at +4.
extern "C" unsigned sub_140551b80(unsigned* arrayHeader /* src: GUESS (medium) */) {
    SmallHeapAllocFunctor allocFunctor(arrayHeader);  // src: GUESS (medium)
    return BSTArrayBase_AddUninitialized(arrayHeader + 4, &allocFunctor, *arrayHeader & 0x7FFFFFFF, 4);
}
