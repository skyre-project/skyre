// name: ReleaseGlobalRefCountedObj  // src: GUESS (confidence: medium) (atomically decrements refcount at offset 8 of global, calls vtable[1] when it hits zero; static-init)
// Release global refcounted object DAT_1431a5468; invoke vtable[1] when last ref drops.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* DAT_1431a5468;

extern "C" void sub_141745e80() {
  try {
    NiRefObject* obj = (NiRefObject*)g_pNiNode;  // src: GUESS (confidence: low) (read off the code: obj -> NiRefObject)
    if (obj) {
      long r = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);
      if (r == 1)
        ((NiRefObject*)obj)->DeleteThis();
    }
  } catch (...) {
    throw;
  }
}
