// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (decrements two refcounts on a global object via interlocked ops, calling vtable slots 0 and 1 at zer)
#include "types/NiRefObject.h"
#include <intrin.h>
// Refcounted global release: DAT_143359450 -> dec rc@+8; if 0 -> vt[0]; dec rc@+0xC; if 0 -> vt[1].
extern "C" void* DAT_143359450;

extern "C" void sub_1417ba6a0() {
  NiRefObject* obj = (NiRefObject*)DAT_143359450;
  if (obj) {
    if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)obj)->__vecDelDtor)((char*)obj);
      if (_InterlockedExchangeAdd((volatile long*)&obj->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member NiRefObject)
        obj->DeleteThis();
    }
  }
}
