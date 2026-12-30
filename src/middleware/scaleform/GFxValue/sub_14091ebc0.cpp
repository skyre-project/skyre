// name: BSTArray::AddUninitialized_14091ebc0  // src: GUESS (confidence: medium) (makes the array's allocator functor and calls BSTArrayBase::AddUninitialized with the element size)
// sub_14091ebc0: builds a BSTArrayAllocatorFunctor on the stack and forwards a1+0x10, a1->+8 count, cap 0x10 to sub_140ce0a20.
#include "global_names.h"  // global names

namespace {
// Struct_14091ebc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091ebc0_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14091ebc0_a1) == 0x18, "Struct_14091ebc0_a1 layout");
}
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_14091ebc0(Struct_14091ebc0_a1* holder /* src: GUESS (high) */) {
    try {
        struct {
            void* vt;
            void* arr;
        } functor = {(void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)(holder)};  // BSTArray allocator functor {vtable, array}
        return BSTArrayBase_AddUninitialized((unsigned*)&holder->count, (IAllocatorFunctor*)&functor,
                                             holder->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
