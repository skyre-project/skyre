// name: StaticInit_ReleaseGlobalRef  // src: GUESS (confidence: low) (decrements refcount at p+8 via InterlockedExchangeAdd, destroys object via vtable[1] on last ref)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141792a10_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141792a10_p {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141792a10_p) == 0x10, "Struct_141792a10_p layout");
}
// sub_141792a10: release the refcounted global DAT_143211b58 (destroy via vtable[1] on last ref)
extern "C" char DAT_143211b58[];
extern "C" void* DAT_143211b58_ptr;
#pragma comment(linker, "/alternatename:DAT_143211b58=DAT_143211b58_ptr")
extern "C" long _InterlockedExchangeAdd(volatile long*, long);

extern "C" __int64 sub_141792a10() {
  try {
    Struct_141792a10_p* p = (Struct_141792a10_p*)*(char**)g_Actor_ReleaseCachedSubobjects_pNiRefObject;
    unsigned int r = 0;
    if (p) {
      r = (unsigned int)_InterlockedExchangeAdd((volatile long*)&p->refCount, -1);
      if (r == 1)
        return ((long long (*)(void *))(*(const NiRefObject_vtbl**)p)->DeleteThis)(p);
    }
    return r;
  } catch (...) {
    throw;
  }
}
