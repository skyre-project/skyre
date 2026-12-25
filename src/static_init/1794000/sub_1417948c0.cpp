// name: StaticDeinit_ReleaseGlobalRefObject  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8 on global, deletes via vtbl[1] at zero)
// Release refcounted global DAT_143230768; if last ref, call vtbl[1] (deleting dtor).
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143230768;

extern "C" void sub_1417948c0() {
  try {
    NiRefObject* o = (NiRefObject*)Main_spFog;
    if (o) {
      if (_InterlockedExchangeAdd((volatile long*)&o->_refCount, -1) == 1) {
        o->DeleteThis();
      }
    }
  } catch (...) {
    throw;
  }
}
