// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +8, calls vtbl[0] on zero, then decrements weak count and calls vtbl[1])
// Releases the refcounted global DAT_1433592c0 (strong count at +8 -> vtbl[0], weak count at +0xc -> vtbl[1]).
#include <intrin.h>
#include "public_slots.h"

namespace {
// Struct_1417b9e30_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417b9e30_p {
    void* unk00;                        // 00
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1417b9e30_p) == 0x10, "Struct_1417b9e30_p layout");
}

extern "C" void* DAT_1433592c0;

extern "C" __int64 sub_1417b9e30() {
  Struct_1417b9e30_p* p = (Struct_1417b9e30_p*)DAT_1433592c0;
  __int64 result = 0;
  if (p) {
    result = (unsigned)_InterlockedExchangeAdd((volatile long*)&p->useCount, -1);
    if ((unsigned)result == 1) {
      void** vt = (void**)p->unk00;
      result = ((__int64 (*)(void*))((const StdRefCountBase_vtbl*)vt)->Destroy)((void*)p);  // class: GUESS (confidence: medium) (read, not recorded)
      if (_InterlockedExchangeAdd((volatile long*)&p->weakCount, -1) == 1) {
        vt = (void**)p->unk00;
        return ((__int64 (*)(void*))((const StdRefCountBase_vtbl*)vt)->DeleteThis)((void*)p);  // class: GUESS (confidence: medium) (read, not recorded)
      }
    }
  }
  return result;
}
