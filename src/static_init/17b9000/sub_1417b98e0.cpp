// name: StaticDeinit_ReleaseGlobalRefCounted  // src: GUESS (confidence: medium) (decrements strong count at +8, calls vtable dtor on zero, then weak count at +0xC frees via slot 1)
#include "public_slots.h"
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1417b98e0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417b98e0_p {
    long unk00;                         // 00
    unsigned char _pad_4[0x4];
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1417b98e0_p) == 0x10, "Struct_1417b98e0_p layout");
}

extern "C" void* DAT_143359190;

extern "C" void sub_1417b98e0(void) {
  volatile Struct_1417b98e0_p* p = (Struct_1417b98e0_p*)DAT_143359190;
  if (p) {
    if (_InterlockedExchangeAdd((volatile long*)&p->useCount, -1) == 1) {
      ((void (*)(void *))(*(StdRefCountBase_vtbl**)p)->Destroy)((void*)p);  // class: GUESS (confidence: low) (read, not recorded)
      if (_InterlockedExchangeAdd((volatile long*)&p->weakCount, -1) == 1)
        ((NiRefObject*)p)->DeleteThis();
    }
  }
}
