// name: BSTArray::Grow  // src: GUESS (confidence: medium) (self is a BSTArray header capacity in low 31 bits, size at +0xC, wraps the ReserveSlot callee with a)
// sub_1409568f0: builds BSTArrayAllocatorFunctor on stack, calls sub_140ce0a20(a1+0xC, &f, *a1 & 0x7FFFFFFF, 4)
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_14197a960[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg) throw(...);  // 140ce0a20

extern "C" unsigned sub_1409568f0(unsigned* self /* src: GUESS (medium) */) noexcept {
    struct Fn {
        void* vt;
        unsigned* self;
    };
    Fn allocator;  // src: GUESS (medium) stack-built allocator functor
    allocator.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_36_vftable;
    allocator.self = self;
    // Low 31 bits of the first dword are the capacity; the array size sits at +0xC.
    return BSTArrayBase_AddUninitialized(self + 0xC, &allocator, *self & 0x7FFFFFFFu, 4);
}
