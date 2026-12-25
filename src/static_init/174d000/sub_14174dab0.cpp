// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (atomically decrements refcount at +8 of global, calls vtable slot 1 on last release)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
// sub_14174dab0: release global refcounted object at DAT_1431e0b18; delete via vtable[1] when last ref drops.
extern "C" void* DAT_1431e0b18;

extern "C" void sub_14174dab0() {
  try {
    NiRefObject* v = (NiRefObject*)CellMopp_Create_static_pNiRefObject;  // src: GUESS (confidence: low) (read off the code: v -> NiRefObject)
    if (v) {
      long old = _InterlockedExchangeAdd((volatile long*)&v->_refCount, -1);
      if (old == 1)
        ((NiRefObject*)v)->DeleteThis();
    }
  } catch (...) {
    throw;
  }
}
