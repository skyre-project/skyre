// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8 on DAT_143252990, calls vtbl[1] destructor when it hits zero)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1417a09b0_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417a09b0_v0 {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
};
static_assert(sizeof(Struct_1417a09b0_v0) == 0xC, "Struct_1417a09b0_v0 layout");
}
// sub_1417a09b0: release global refcounted object DAT_143252990 (vtbl[1] on last ref)
extern "C" void* DAT_143252990;
extern "C" long long sub_1417a09b0() {
  try {
    Struct_1417a09b0_v0* v0 = (Struct_1417a09b0_v0*)g_Projectile_ShutdownSharedReferences_ptr_2;
    long long result = 0;
    if (v0) {
      result = (unsigned)_InterlockedExchangeAdd((volatile long*)&v0->unk08, -1);
      if ((int)result == 1)
        return ((long long (*)(void *))(*(const NiRefObject_vtbl**)v0)->DeleteThis)(v0);
    }
    return result;
  } catch (...) {
    throw;
  }
}
