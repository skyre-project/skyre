// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds a scrap-allocator functor over the array and passes current size +0x10 and requested count to)
// sub_14010f7b0: builds a BSScrapArrayAllocator functor on the stack and forwards to sub_140ce0c10(this+0x18, &functor, this->+0x10, a2, 0x10).
#include "global_names.h"  // global names

namespace {
// Struct_14010f7b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010f7b0_a1 {
    unsigned char _pad_0[0x10];
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14010f7b0_a1) == 0x20, "Struct_14010f7b0_a1 layout");
}
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" char DAT_1417efb40[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char sub_14010f7b0(Struct_14010f7b0_a1* object /* src: GUESS (low) */, unsigned auiNewAllocSize /* src: GUESS (medium) */) {
  void** allocFunctor[2];  // {vtable, array}
  try {
    allocFunctor[0] = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocFunctor[1] = (void**)object;  // functor+8 = the array (retail: the first argument)
    return BSTArrayBase_SetAllocSize((unsigned*)&object->count, (void***)&allocFunctor, object->capacity, auiNewAllocSize, 0x10);
  } catch (...) {
    throw;
  }
}
