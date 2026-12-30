// name: BSTArrayBase::Reserve  // src: GUESS (confidence: medium) (builds an allocator functor over the array, reads capacity at +8, size at +0x10, forwards to Reserve)
// BSTArrayHeapAllocator-functor thunk: forwards (a1+0x10, &functor, *(a1+8), 8) to sub_140ce0a20.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140137480_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140137480_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140137480_a1) == 0x18, "Struct_140137480_a1 layout");
}

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct AllocFn { void* vt; void* arr; };
}

extern "C" unsigned sub_140137480(Struct_140137480_a1* entryArray /* src: GUESS (medium) */) {
  try {
    AllocFn f;
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.arr = (void*)entryArray;  // functor+8 = the array (retail: the first argument)
    return BSTArrayBase_AddUninitialized((unsigned*)&entryArray->count, (IAllocatorFunctor*)&f, entryArray->capacity, 8);
  } catch (...) {
    throw;
  }
}
