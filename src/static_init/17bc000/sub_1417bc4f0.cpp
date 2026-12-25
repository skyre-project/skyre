// name: ReleaseGlobalRefCountedPtr  // src: GUESS (confidence: medium) (decrements strong count at +8 and weak count at +0xC of global, calling vtbl slots at zero; static-i)
// Releases the refcounted global at DAT_143359a88: drops the strong count (+8) and calls vtbl[0] at zero, then the weak count (+0xC) and calls vtbl[1] at zero.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* DAT_143359a88;

extern "C" void sub_1417bc4f0() {
  NiRefObject* p = (NiRefObject*)DAT_143359a88;
  if (p) {
    if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)p)->__vecDelDtor)((char*)p);
      if (_InterlockedExchangeAdd((volatile long*)&p->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member none)
        p->DeleteThis();
    }
  }
}
