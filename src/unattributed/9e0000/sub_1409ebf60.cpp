// name: BSTArray<SkyrimVM::WaitCall,BSTArrayHeapAllocator>::BSTArray  // src: GUESS (confidence: medium) (constructs an array of 16-byte items with a reserve; SkyrimVM's three queued wait call arrays)
// sub_1409ebf60 -- constructs the two members at this and this+0x10, then initialises the second one
// with sub_140ce09f0 using a 2-slot allocator functor {vftable 0x1417e16e8, owner=this}; returns this.
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* arr, void* functor, unsigned int n, unsigned int align);  // 140ce09f0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

#define EHCALL(x) try { x; } catch (...) { throw; }

// Struct_1409ebf60_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1409ebf60_fn {
    void* vtbl;  // 00
    void* owner;  // 08
};
extern "C" char* sub_1409ebf60(char* self /* src: GUESS (high) */, unsigned count /* src: GUESS (medium) */) {
  EHCALL(BSTArrayHeapAllocator_ctor(self));  // src: GUESS (low)
  EHCALL(BSTArrayBase_ctor(self + 0x10));  // src: GUESS (low)
  // two-slot functor: vftable then owner pointer
  Struct_1409ebf60_fn functor;  // src: GUESS (high)
  functor.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
  functor.owner = self;
  EHCALL(BSTArrayBase_InitialReserve(self + 0x10, (void**)&functor, count, 0x10));  // src: GUESS (low)
  return self;  // src: GUESS (low)
}
