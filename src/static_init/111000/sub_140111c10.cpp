// name: BSTArray::EmplaceMove  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then move-constructs a 16-byte element from *src and zeroes the sou)
// sub_140111c10 -- BSTArray<T16>::EmplaceMove(T16* src): grows via the allocator-functor helper
// (sub_140ce0a20(&alloc, &functor, size, 0x10)), then move-constructs the 16-byte element at the
// returned index from *src and zeroes *src.
#include "types/_nested.h"

extern "C" char vtbl_1417e16e8[];   // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::vftable
extern "C" unsigned BSTArrayBase_AddUninitialized(void* alloc, void* functor, unsigned size, unsigned elemSize);  // 140ce0a20

struct Elem16 { unsigned long long a, b; };
namespace {
struct AllocFunctor { void* vtbl; void* arr; };
}

// noexcept + -EHs reproduces the retail `-2` EH frame and the nop after the call.
extern "C" void sub_140111c10(clib::BSTArray<void>* arr, Elem16* src) noexcept {
  AllocFunctor f; f.vtbl = vtbl_1417e16e8; f.arr = arr;
  unsigned i = BSTArrayBase_AddUninitialized((char*)&arr->size, &f, arr->capacity, 0x10);
  Elem16* d = (Elem16*)(*(char**)arr + (unsigned long long)i * 0x10);
  d->a = 0; d->b = 0;
  d->a = src->a;
  d->b = src->b;
  src->a = 0; src->b = 0;
}
