// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +8, calls vtbl[0] on zero, then weak count at +0xc and vtbl[1])
// Release global refcounted object: vtbl[0] on first count reaching zero, vtbl[1] on second.
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void* DAT_14335a448;

extern "C" void sub_1417bf5b0() {
  NiRefObject* v0 = (NiRefObject*)DAT_14335a448;  // src: GUESS (confidence: low) (read off the code: v0 -> NiRefObject)
  if (v0) {
    if (_InterlockedExchangeAdd((volatile long*)&v0->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)v0)->__vecDelDtor)(v0);
      if (_InterlockedExchangeAdd((volatile long*)&v0->unk0C, -1) == 1)
        ((NiRefObject*)v0)->DeleteThis();
    }
  }
}
