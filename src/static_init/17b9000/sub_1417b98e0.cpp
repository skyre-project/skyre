// name: StaticDeinit_ReleaseGlobalRefCounted  // src: GUESS (confidence: medium) (decrements strong count at +8, calls vtable dtor on zero, then weak count at +0xC frees via slot 1)
#include "public_slots.h"
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void* DAT_143359190;

extern "C" void sub_1417b98e0(void) {
  volatile NiRefObject* p = (NiRefObject*)DAT_143359190;
  if (p) {
    if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
      ((void (*)(void *))(*(StdRefCountBase_vtbl**)p)->Destroy)((void*)p);  // class: GUESS (confidence: low) (read, not recorded)
      if (_InterlockedExchangeAdd((volatile long*)&p->unk0C, -1) == 1)
        ((NiRefObject*)p)->DeleteThis();
    }
  }
}
