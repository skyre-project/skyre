// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (atomically decrements refcount at +8 of global, calls vtable[1] destructor when it hits zero)
// Release global refcounted object DAT_143252998: if rc(+8) drops to 0, call vtable[1].
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143252998;

extern "C" void sub_1417a09f0() {
  try {
    NiRefObject* p = (NiRefObject*)g_Projectile_ShutdownSharedReferences_pNiRefObject;
    if (p) {
      if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1)
        p->DeleteThis();
    }
  } catch (...) {
    throw;
  }
}
