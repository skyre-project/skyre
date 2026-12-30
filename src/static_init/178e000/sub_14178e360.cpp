// name: ReleaseGlobalRefcountedObject  // src: GUESS (confidence: low) (decrements refcount at +8 of global, calls vtable slot 1 when it reaches zero)
// Release the refcounted global DAT_143203540; if last ref, call vtable slot 1 on it.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14178e360_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14178e360_v0 {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14178e360_v0) == 0xC, "Struct_14178e360_v0 layout");
}

extern "C" void* DAT_143203540;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_14178e360() {
  __int64 result = 0;
  try {
    Struct_14178e360_v0* lodRoot = (Struct_14178e360_v0*)BGSTerrainManager_spLODObjectRoot;
    if (lodRoot) {
      result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&lodRoot->refCount, -1);
      if ((int)result == 1)
        return ((long long (*)(void *))(*(const NiRefObject_vtbl**)lodRoot)->DeleteThis)(lodRoot);
    }
  } catch (...) {
    throw;
  }
  return result;
}
