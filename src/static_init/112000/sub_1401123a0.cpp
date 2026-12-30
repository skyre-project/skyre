// name: ReserveArrayWithAllocator  // src: GUESS (confidence: low) (builds a stack allocator functor, then calls ReserveSlot on this+0x10 with capacity from this+8)
// sub_1401123a0: builds a stack BSTArrayAllocatorFunctor and calls sub_140ce0a20(this+0x10, &functor, this->cap, 0x10).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401123a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401123a0_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;                 // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401123a0_a1) == 0x14, "Struct_1401123a0_a1 layout");
}
struct IAllocatorFunctor;
struct FunctorLocal { void* vt; void* self; };
extern "C" char DAT_1417e16e8[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned sub_1401123a0(Struct_1401123a0_a1* stringArray /* src: GUESS (medium) */) {
    try {
        FunctorLocal f;
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = stringArray;
        return BSTArrayBase_AddUninitialized((unsigned*)&stringArray->count, (IAllocatorFunctor*)&f,
                             stringArray->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
