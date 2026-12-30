// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: medium) (decrements strong count at +8, calls vtbl[0] on zero, then weak count at +0xC, calls vtbl[1])
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void* DAT_143359550;

// Releases the global refcounted singleton at DAT_143359550 (two-stage: +8 count -> vtbl[0], +0xC count -> vtbl[1]).
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1417baba0() {
  NiRefObject* refBase = (NiRefObject*)DAT_143359550;
  if (refBase) {
    if (_InterlockedExchangeAdd((volatile long*)&refBase->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)refBase)->__vecDelDtor)((char*)refBase);
      if (_InterlockedExchangeAdd((volatile long*)&refBase->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member none)
        refBase->DeleteThis();
    }
  }
}
