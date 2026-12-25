// name: ReleaseStaticRefCountedGlobal  // src: GUESS (confidence: low) (atexit-style cleanup; decrements dual refcounts at +8/+0xc on a global, calls vtable dtor/free at ze)
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" void* DAT_143359d58;
extern "C" void sub_1417bd3a0() {
  NiRefObject* p = (NiRefObject*)DAT_143359d58;
  if (p) {
    if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)p)->__vecDelDtor)((char*)p);
      if (_InterlockedExchangeAdd((volatile long*)&p->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member none)
        p->DeleteThis();
    }
  }
}
