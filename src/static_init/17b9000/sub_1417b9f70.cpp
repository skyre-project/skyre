// name: ReleaseGlobalSharedObject  // src: GUESS (confidence: medium) (decrements strong count at +8, runs dtor on zero, then weak count at +0xC frees; static-init global)
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" void* DAT_143359300;
// sub_1417b9f70: release global refcounted object (strong +8 -> dtor vt[0], weak +0xC -> free vt[1])
extern "C" void sub_1417b9f70() {
  NiRefObject* p = (NiRefObject*)DAT_143359300;
  if (p) {
    if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)p)->__vecDelDtor)((char*)p);
      if (_InterlockedExchangeAdd((volatile long*)&p->unk0C, -1) == 1)
        p->DeleteThis();
    }
  }
}
