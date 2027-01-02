// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong refcount at +8, calls vtbl[0] at zero, then weak count at +0xC and vtbl[1])
#include <intrin.h>
#include "public_slots.h"
#include "types/NiRefObject.h"
#include <windows.h>
// Releases global refcounted object DAT_143359b98 (strong count +8, weak count +0xC; vfunc 0 = dispose, vfunc 1 = destroy).
extern "C" void* DAT_143359b98;

extern "C" void sub_1417bcae0() {
  struct RC { void** vt; volatile long rc; volatile long weak; };
  RC* o = (RC*)DAT_143359b98;
  if (o) {
    if (_InterlockedExchangeAdd(&o->rc, -1) == 1) {
      ((void (*)(void *))(*(const StdRefCountBase_vtbl**)o)->Destroy)(o);  // class: GUESS (confidence: low) (read, not recorded)
      if (_InterlockedExchangeAdd(&o->weak, -1) == 1)
        ((void (*)(void *))(*(const StdRefCountBase_vtbl**)o)->DeleteThis)(o);  // class: GUESS (confidence: low) (read, not recorded)
    }
  }
}
