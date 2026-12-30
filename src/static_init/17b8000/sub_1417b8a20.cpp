// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (decrements strong count at +8 and weak count at +0xC of global, calls vtbl[0] then vtbl[1] on zero)
#include "public_slots.h"
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1417b8a20_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417b8a20_p {
    long unk00;                         // 00
    unsigned char _pad_4[0x4];
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1417b8a20_p) == 0x10, "Struct_1417b8a20_p layout");
}

extern "C" void* DAT_143357fd0;

// Releases the global refcounted object (strong at +8 -> vtbl[0], weak at +0xC -> vtbl[1]).
extern "C" void sub_1417b8a20() {
  volatile Struct_1417b8a20_p* p = (Struct_1417b8a20_p*)DAT_143357fd0;
  if (p) {
    if (_InterlockedExchangeAdd((volatile long*)&p->useCount, -1) == 1) {
      ((void (*)(void *))(*(StdRefCountBase_vtbl**)p)->Destroy)((void*)p);  // class: GUESS (confidence: low) (read, not recorded)
      if (_InterlockedExchangeAdd((volatile long*)&p->weakCount, -1) == 1)
        ((NiRefObject*)p)->DeleteThis();
    }
  }
}
