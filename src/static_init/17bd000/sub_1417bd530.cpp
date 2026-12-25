// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +8, calls vtbl[0] on zero, then weak count at +0xc calls vtbl[1])
// Release global refcounted object DAT_143359dc8: strong-count dtor at vtbl[0], weak-count delete at vtbl[1].
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" void* DAT_143359dc8;
extern "C" void sub_1417bd530() {
  NiRefObject* p = (NiRefObject*)DAT_143359dc8;
  if (p) {
    if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)p)->__vecDelDtor)((char*)p);
      if (_InterlockedExchangeAdd((volatile long*)&p->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member float)
        p->DeleteThis();
    }
  }
}
