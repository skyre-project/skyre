// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: medium) (Decrements a global object's refcount at +8, calls vtable slot 0 at zero, then decrements the +0xC c)
#include <intrin.h>
#include "public_slots.h"
#include <windows.h>

namespace {
// Struct_1417bf1a0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417bf1a0_o {
    void* unk00;                        // 00
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1417bf1a0_o) == 0x10, "Struct_1417bf1a0_o layout");
}

extern "C" void* DAT_14335a358;

extern "C" void sub_1417bf1a0() {
  Struct_1417bf1a0_o* o = (Struct_1417bf1a0_o*)DAT_14335a358;
  if (o) {
    if (_InterlockedExchangeAdd((volatile long*)&o->useCount, -1) == 1) {
      void** vt = (void**)o->unk00;
      ((void (*)(void*))((const StdRefCountBase_vtbl*)vt)->Destroy)(o);  // class: GUESS (confidence: medium) (read, not recorded)
      if (_InterlockedExchangeAdd((volatile long*)&o->weakCount, -1) == 1) {
        vt = (void**)o->unk00;
        ((void (*)(void*))((const StdRefCountBase_vtbl*)vt)->DeleteThis)(o);  // class: GUESS (confidence: medium) (read, not recorded)
      }
    }
  }
}
