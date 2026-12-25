// name: CountedArrayHolder::CountedArrayHolder  // src: GUESS (confidence: low) (constructs two members, then array-initialises the second with count and 8-byte alignment, returns t)
// sub_1409ebfe0 -- constructs the two members at this and this+0x10, then initialises the second one
// with sub_140ce09f0 using a 2-slot allocator functor {vftable 0x1417e16e8, owner=this}; returns this.
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* arr, void* functor, unsigned int n, unsigned int align);  // 140ce09f0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

#define EHCALL(x) try { x; } catch (...) { throw; }

// Struct_1409ebfe0_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1409ebfe0_fn {
    void* vtbl;  // 00
    void* owner;  // 08
};
extern "C" char* sub_1409ebfe0(char* self /* src: GUESS (high) */, unsigned count /* src: GUESS (medium) */) {
  EHCALL(BSTArrayHeapAllocator_ctor(self));  // src: GUESS (low)
  EHCALL(BSTArrayBase_ctor(self + 0x10));  // src: GUESS (low)
  Struct_1409ebfe0_fn allocator;  // src: GUESS (medium) -- 2-slot functor: vftable, then owner
  allocator.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
  allocator.owner = self;
  // second member is initialised as an array of `count` elements, 8-byte aligned
  EHCALL(BSTArrayBase_InitialReserve(self + 0x10, (void**)&allocator, count, 0x8));  // src: GUESS (low)
  return self;  // src: GUESS (low)
}
