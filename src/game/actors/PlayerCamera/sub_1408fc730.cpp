// name: PlayerCamera::AddCameraStateRef  // src: GUESS (confidence: medium) (appends refcounted pointer into self+0x70 array via ReserveSlot, then increments refcount at +8)
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1408fc730_pp: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408fc730_pp {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];           // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1408fc730_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408fc730_self {
    unsigned char _pad_0[0x8];
    char* elements;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x60];
    unsigned char count[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408fc730_self) == 0x78, "Struct_1408fc730_self layout");
}

// sub_1408fc730 -- append a refcounted pointer into a small-array container; returns slot index (or -1)
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned int n, unsigned int a);  // 140ce0a20
extern "C" char vtbl_14196dc48[];

#define EH(x) try { x; } catch (...) { throw; }

namespace { struct Functor { void* vt; void* owner; }; }

extern "C" unsigned sub_1408fc730(unsigned* self /* src: GUESS (low) */, s64* pp /* src: GUESS (medium) */) {
  Functor functor;  // src: GUESS (medium)
  functor.vt = vtbl_14196dc48;
  functor.owner = self;
  unsigned slot;  // src: GUESS (medium)
  EH(slot = BSTArrayBase_AddUninitialized((char*)((Struct_1408fc730_self*)self)->count, &functor, *self & 0x7FFFFFFFu, 8));  // src: GUESS (low)
  if (slot != 0xFFFFFFFFu) {
    char* elems;  // src: GUESS (medium)
    if ((int)*self < 0) elems = (char*)&((Struct_1408fc730_self*)self)->elements;
    else elems = ((Struct_1408fc730_self*)self)->elements;  // src: GUESS (low)
    ((long long*)elems)[(unsigned long long)slot] = *pp;
    if (*pp != 0) _InterlockedIncrement((volatile long*)&((Struct_1408fc730_pp*)(*pp))->refCount[0]);
  }
  return slot;  // src: GUESS (low)
}
