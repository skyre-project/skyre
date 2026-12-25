// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements strong count at +8, calls vtbl[0] on zero, then decrements weak count at +0xC and calls v)
// Release global refcounted object DAT_1433597e0: strong-count drop -> vtbl[0], weak-count drop -> vtbl[1].
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void* DAT_1433597e0;

extern "C" void sub_1417bb7d0() {
  NiRefObject* p = (NiRefObject*)DAT_1433597e0;
  if (p) {
    if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)p)->__vecDelDtor)((char*)p);
      if (_InterlockedExchangeAdd((volatile long*)&p->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member NiRefObject (member unk0C))
        p->DeleteThis();
    }
  }
}
