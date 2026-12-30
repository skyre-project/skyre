// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +8, calls vtbl[0] on zero, then weak count at +0xc and vtbl[1])
// Release global refcounted object: vtbl[0] on first count reaching zero, vtbl[1] on second.
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void* DAT_14335a448;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1417bf5b0() {
  NiRefObject* refBase = (NiRefObject*)DAT_14335a448;  // src: GUESS (confidence: low) (read off the code: refBase -> NiRefObject)
  if (refBase) {
    if (_InterlockedExchangeAdd((volatile long*)&refBase->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)refBase)->__vecDelDtor)(refBase);
      if (_InterlockedExchangeAdd((volatile long*)&refBase->unk0C, -1) == 1)
        ((NiRefObject*)refBase)->DeleteThis();
    }
  }
}
