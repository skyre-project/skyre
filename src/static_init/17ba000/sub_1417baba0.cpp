// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: medium) (decrements strong count at +8, calls vtbl[0] on zero, then weak count at +0xC, calls vtbl[1])
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void* DAT_143359550;

// Releases the global refcounted singleton at DAT_143359550 (two-stage: +8 count -> vtbl[0], +0xC count -> vtbl[1]).
extern "C" void sub_1417baba0() {
  NiRefObject* v0 = (NiRefObject*)DAT_143359550;
  if (v0) {
    if (_InterlockedExchangeAdd((volatile long*)&v0->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)v0)->__vecDelDtor)((char*)v0);
      if (_InterlockedExchangeAdd((volatile long*)&v0->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member none)
        v0->DeleteThis();
    }
  }
}
