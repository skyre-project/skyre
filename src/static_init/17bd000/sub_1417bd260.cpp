// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +8 of global, calls vtbl[0] at zero, then weak count at +0xc and vtbl[1] free)
// sub_1417bd260: release global refcounted object at DAT_143359d18 (dtor via vtbl[0], free via vtbl[1]).
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void* DAT_143359d18;

extern "C" void sub_1417bd260() {
  NiRefObject* p = (NiRefObject*)DAT_143359d18;
  if (p) {
    if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)p)->__vecDelDtor)((char*)p);
      if (_InterlockedExchangeAdd((volatile long*)&p->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member none)
        p->DeleteThis();
    }
  }
}
