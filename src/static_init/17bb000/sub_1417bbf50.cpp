// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements strong then weak refcounts of a global object, calling vfunc[0] and vfunc[1] on zero; loo)
// Refcounted global release: strong count (+8) -> vfunc[0] on zero; weak count (+0xC) -> vfunc[1] on zero.
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void* DAT_143359968;

extern "C" void sub_1417bbf50() {
  NiRefObject* obj = (NiRefObject*)DAT_143359968;
  if (obj) {
    if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)obj)->__vecDelDtor)((char*)obj);
      if (_InterlockedExchangeAdd((volatile long*)&obj->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member none)
        obj->DeleteThis();
    }
  }
}
