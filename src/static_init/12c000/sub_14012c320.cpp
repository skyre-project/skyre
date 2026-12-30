// name: BSTArray_ReserveThunk  // src: GUESS (confidence: low) (builds allocator functor, forwards a1+0x10 and a1+8 to BSTArrayBase::ReserveSlot)
// Thunk: builds a stack BSTArrayAllocatorFunctor and calls sub_140ce0a20(a1+0x10, &f, a1->+8, 8).
#include "global_names.h"  // global names

namespace {
// Struct_14012c320_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14012c320_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;                 // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14012c320_a1) == 0x14, "Struct_14012c320_a1 layout");
}
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal { void** vt; void* self; };
}

extern "C" unsigned sub_14012c320(Struct_14012c320_a1* entryArray /* src: GUESS (medium) */) {
  try {
    AllocFunctorLocal f;
    f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.self = entryArray;
    return BSTArrayBase_AddUninitialized((unsigned*)&entryArray->count, (IAllocatorFunctor*)&f,
                         entryArray->capacity, 8);
  } catch (...) {
    throw;
  }
}
