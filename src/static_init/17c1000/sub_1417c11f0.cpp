// name: ReleaseStaticRefCountedGlobal  // src: GUESS (confidence: low) (atomic decrement of refcount at +8 on a global, calls vtable slot 1 at zero; static-init teardown)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
// Refcounted release of global DAT_1433d3e68: if non-null, atomic decrement at +8 and call vtable slot 1 on zero.
extern "C" void* DAT_1433d3e68;
extern "C" long _InterlockedExchangeAdd(volatile long*, long);

extern "C" void sub_1417c11f0() {
  try {
    NiRefObject* v = (NiRefObject*)BSShaderManager_spMainCamera;  // src: GUESS (confidence: low) (read off the code: v -> NiRefObject)
    if (v) {
      long r = _InterlockedExchangeAdd((volatile long*)&v->_refCount, -1);
      if (r == 1)
        ((NiRefObject*)v)->DeleteThis();
    }
  } catch (...) {
    throw;
  }
}
