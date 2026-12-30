// name: ReleaseStaticSingletonRef  // src: GUESS (confidence: low) (loads global pointer, atomically decrements refcount at +0x28, calls vtable slot on zero)
#include "types/NiRefObject.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14179c9a0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14179c9a0_o {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14179c9a0_o) == 0x10, "Struct_14179c9a0_o layout");
}

namespace {
// Struct_14179c9a0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14179c9a0_p {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14179c9a0_p) == 0x28, "Struct_14179c9a0_p layout");
}
extern "C" void* DAT_143244c88;
extern "C" long long sub_14179c9a0() {
  try {
    Struct_14179c9a0_p* p = (Struct_14179c9a0_p*)spContainerOwner;
    if (p) {
      Struct_14179c9a0_o* o = (Struct_14179c9a0_o*)&p->handleRefObject;
      unsigned r = (unsigned)_InterlockedExchangeAdd((volatile long*)&o->refCount, -1) - 1;
      if ((r & 0x3FF) == 0)
        return ((long long (*)(void *))(*(const NiRefObject_vtbl**)o)->DeleteThis)(o);
      return (long long)r;
    }
    return (long long)p;
  } catch (...) {
    throw;
  }
}
