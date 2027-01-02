// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: medium) (Decrements a global object's refcount at +8, calls vtable slot 0 at zero, then decrements the +0xC c)
#include <intrin.h>
#include "public_slots.h"
#include "types/std__Ref_count_base.h"
#include <windows.h>

extern "C" void* DAT_14335a358;

extern "C" void sub_1417bf1a0() {
  std__Ref_count_base* o = (std__Ref_count_base*)DAT_14335a358;
  if (o) {
    if (_InterlockedExchangeAdd((volatile long*)&o->useCount, -1) == 1) {
      void** vt = (void**)o->vtbl;
      ((void (*)(void*))((const StdRefCountBase_vtbl*)vt)->Destroy)(o);  // class: GUESS (confidence: medium) (read, not recorded)
      if (_InterlockedExchangeAdd((volatile long*)&o->weakCount, -1) == 1) {
        vt = (void**)o->vtbl;
        ((void (*)(void*))((const StdRefCountBase_vtbl*)vt)->DeleteThis)(o);  // class: GUESS (confidence: medium) (read, not recorded)
      }
    }
  }
}
