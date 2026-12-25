// name: ReleaseStaticRefCountedGlobal  // src: GUESS (confidence: medium) (decrements refcounts at p+8 and p+0xc on a global, then calls vtable slots 0 and 1 at zero)
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" void* DAT_14335a298;
extern "C" void sub_1417bede0() {
  NiRefObject* p = (NiRefObject*)DAT_14335a298;
  if (p) {
    if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)p)->__vecDelDtor)((char*)p);
      if (_InterlockedExchangeAdd((volatile long*)&p->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member none)
        p->DeleteThis();
    }
  }
}
