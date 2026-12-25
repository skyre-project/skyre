// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (null-checks global DAT_143258d40, atomic decrements refcount at +8, calls vtable slot 1 at zero)
// sub_1417ac790: if global DAT_143258d40 non-null, lock-decrement its refcount (+8) and call vtable[1] when it reaches zero.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1417ac790_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417ac790_v0 {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
};
static_assert(sizeof(Struct_1417ac790_v0) == 0xC, "Struct_1417ac790_v0 layout");
}

extern "C" void* DAT_143258d40;

extern "C" __int64 sub_1417ac790() {
  __int64 result = 0;
  try {
    Struct_1417ac790_v0* v0 = (Struct_1417ac790_v0*)g_pBSFadeNode;
    if (v0) {
      result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&v0->unk08, -1);
      if ((int)result == 1)
        ((NiRefObject*)v0)->DeleteThis();
    }
  } catch (...) {
    throw;
  }
  return result;
}
