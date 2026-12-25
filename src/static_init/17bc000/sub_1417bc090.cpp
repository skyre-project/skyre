// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count of global object, disposes at zero, then decrements weak count and destroys;)
#include <intrin.h>
#include "public_slots.h"
// Releases global refcounted object DAT_1433599a8 (strong count +8, weak count +0xC; vfunc 0 = dispose, vfunc 1 = destroy).
extern "C" void* DAT_1433599a8;

extern "C" void sub_1417bc090() {
  struct RC { void** vt; volatile long rc; volatile long weak; };
  RC* o = (RC*)DAT_1433599a8;
  if (o) {
    if (_InterlockedExchangeAdd(&o->rc, -1) == 1) {
      ((void (*)(void *))(*(const StdRefCountBase_vtbl**)o)->Destroy)(o);  // class: GUESS (confidence: low) (read, not recorded)
      if (_InterlockedExchangeAdd(&o->weak, -1) == 1)
        ((void (*)(void *))(*(const StdRefCountBase_vtbl**)o)->DeleteThis)(o);  // class: GUESS (confidence: low) (read, not recorded)
    }
  }
}
