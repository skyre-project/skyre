// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at offset 8 of global DAT_143435c68 via InterlockedExchangeAdd, calls vtbl[1] on)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1417c22c0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417c22c0_p {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
};
static_assert(sizeof(Struct_1417c22c0_p) == 0xC, "Struct_1417c22c0_p layout");
}
// sub_1417c22c0: release global refcounted object DAT_143435c68 (last ref -> vtbl[1])
extern "C" void* DAT_143435c68;
extern "C" int sub_1417c22c0() {
  try {
    Struct_1417c22c0_p* p = (Struct_1417c22c0_p*)g_BSImagespaceShaderLensFlare_InitLensFlare_pNiRefObject;
    if (p) {
      long old = _InterlockedExchangeAdd((volatile long*)&p->unk08, -1);
      if (old == 1)
        return ((int (*)(void *))(*(const NiRefObject_vtbl**)p)->DeleteThis)(p);
      return old;
    }
  } catch (...) {
    throw;
  }
  return 0;
}
