// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (static-init folder; decrements refcounts at +8 and +0xC of a global, then calls vtable slots 0 and 1)
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" void* DAT_143359100;
extern "C" void sub_1417b9570() {
  NiRefObject* p = (NiRefObject*)DAT_143359100;
  if (p) {
    if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)p)->__vecDelDtor)((char*)p);
      if (_InterlockedExchangeAdd((volatile long*)&p->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member none)
        p->DeleteThis();
    }
  }
}
