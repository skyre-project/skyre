// name: StaticDeinit_ReleaseGlobalRefcounted  // src: GUESS (confidence: low) (atomically decrements refcount of global DAT_143230748, deletes via vtbl[1] at zero; atexit-style cl)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141794900_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141794900_v0 {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
};
static_assert(sizeof(Struct_141794900_v0) == 0xC, "Struct_141794900_v0 layout");
}
// Releases refcounted global DAT_143230748; if last ref, calls vtbl[1] (deleting dtor).
extern "C" void* DAT_143230748;

extern "C" int sub_141794900() {
  try {
    Struct_141794900_v0* v0 = (Struct_141794900_v0*)g_pSceneGraph;
    int result;
    if (v0) {
      result = _InterlockedExchangeAdd((volatile long*)&v0->unk08, -1);
      if (result == 1)
        return ((int (*)(void *))(*(const NiRefObject_vtbl**)v0)->DeleteThis)(v0);
    }
    return result;
  } catch (...) {
    throw;
  }
}
