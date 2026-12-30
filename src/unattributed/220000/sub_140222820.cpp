// name: BSTArray<NiPointer<NiAVObject> >::Add  // src: GUESS (confidence: high) (adds an item at the end and takes a reference to it; the lists of the shadow scene node use it)
// sub_140222820 -- push a refcounted pointer into a heap-array (data,size,cap) via allocator functor; addref it
#include "types/NiAVObject.h"
#include <intrin.h>

namespace {
// Struct_140222820_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140222820_a0 {
    unsigned char _pad_0[0x8];
    long long capacity;                    // 08  src: GUESS (medium)
};
}
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned int n, unsigned int a);  // 140ce0a20: BSTArrayBase::ReserveSlot
extern "C" char vtbl_1417e16e8[];

#define EH(x) try { x; } catch (...) { throw; }

namespace { struct Functor { void* vt; void* owner; }; }

extern "C" void sub_140222820(long long* self, NiAVObject* obj /* src: GUESS (medium) */) {
  Functor f;  // src: GUESS (low) -- allocator functor passed to ReserveSlot
  f.vt = vtbl_1417e16e8;
  f.owner = self;
  unsigned index;  // src: GUESS (medium) -- slot returned by the array grow/reserve call
  EH(index = BSTArrayBase_AddUninitialized(self + 2, &f, (int)((Struct_140222820_a0*)self)->capacity, 8));
  if (index != 0xFFFFFFFFu) {
    ((long long*)(*self))[(unsigned long long)index] = (long long)obj;
    if (obj != nullptr) _InterlockedIncrement((volatile long*)&obj->_refCount);  // addref the stored object
  }
}
