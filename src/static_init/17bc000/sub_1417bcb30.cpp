// name: ReleaseSharedGlobal  // src: GUESS (confidence: medium) (decrements strong then weak refcount at +8/+0xC of a global, calls vtable destroy/free on zero)
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void* DAT_143359bc8;

// Release of the refcounted global at DAT_143359bc8 (strong at +8, weak at +0xC; vt[0]=destroy, vt[1]=free).
extern "C" void sub_1417bcb30() {
  NiRefObject* p = (NiRefObject*)DAT_143359bc8;
  if (p) {
    if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)p)->__vecDelDtor)((char*)p);
      if (_InterlockedExchangeAdd((volatile long*)&p->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member NiRefObject)
        p->DeleteThis();
    }
  }
}
