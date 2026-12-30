// name: DecrementGlobalRefAndFlush  // src: GUESS (confidence: low) (decrements refcount at global+0x28 via interlocked add; every 0x400 drops calls vtable[1] of obj+0x2)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_1417a49b0: if global object non-null, drop refcount at +0x28; when (new & 0x3ff)==0 call vtable[1] of obj+0x20.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1417a49b0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417a49b0_p {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1417a49b0_p) == 0x2C, "Struct_1417a49b0_p layout");
}

extern "C" void* DAT_143255c68;

extern "C" __int64 sub_1417a49b0() {
  try {
    Struct_1417a49b0_p* p = (Struct_1417a49b0_p*)BookMenu_spBookREFR;
    unsigned int result = 0;
    if (p) {
      char* v = (char*)&p->handleRefObject;
      result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&p->refCount, -1) - 1;
      if ((result & 0x3ff) == 0)
        return ((long long (*)(void *))(*(const NiRefObject_vtbl**)v)->DeleteThis)(v);
    }
    return (__int64)result;
  } catch (...) {
    throw;
  }
}
