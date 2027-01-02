// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (decrements strong count at +8 and weak count at +0xC of global, calls vtbl[0] then vtbl[1] on zero)
#include "public_slots.h"
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void* DAT_143357fd0;

// Releases the global refcounted object (strong at +8 -> vtbl[0], weak at +0xC -> vtbl[1]).
extern "C" void sub_1417b8a20() {
  volatile NiRefObject* p = (NiRefObject*)DAT_143357fd0;
  if (p) {
    if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
      ((void (*)(void *))(*(StdRefCountBase_vtbl**)p)->Destroy)((void*)p);  // class: GUESS (confidence: low) (read, not recorded)
      if (_InterlockedExchangeAdd((volatile long*)&p->unk0C, -1) == 1)
        ((NiRefObject*)p)->DeleteThis();
    }
  }
}
