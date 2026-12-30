// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (decrements strong count at +8 then weak count at +0xC, calling vtbl slots 0 and 1 on zero)
#include <intrin.h>
#include "public_slots.h"

namespace {
// Struct_1417bd940_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1417bd940_p {
    unsigned char _pad_0[0x8];
    unsigned char useCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1417bd940_p) == 0x10, "Struct_1417bd940_p layout");
}
// Releases the refcounted global at DAT_143359e78: strong count (+8) -> vtbl[0], weak count (+0xC) -> vtbl[1].
extern "C" void* DAT_143359e78;

extern "C" void sub_1417bd940() {
  volatile Struct_1417bd940_p* p = (Struct_1417bd940_p*)DAT_143359e78;
  if (p) {
    if (_InterlockedExchangeAdd((volatile long*)p->useCount, -1) == 1) {
      void** vt = *(void***)p;
      ((void (*)(void*))((const StdRefCountBase_vtbl*)vt)->Destroy)((void*)p);  // class: GUESS (confidence: medium) (read, not recorded)
      if (_InterlockedExchangeAdd((volatile long*)p + 3, -1) == 1) {
        vt = *(void***)p;
        ((void (*)(void*))((const StdRefCountBase_vtbl*)vt)->DeleteThis)((void*)p);  // class: GUESS (confidence: medium) (read, not recorded)
      }
    }
  }
}
