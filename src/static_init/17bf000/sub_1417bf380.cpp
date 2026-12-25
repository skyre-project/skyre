// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (Decrements dual refcounts at +8 and +0xC of a global, calls vtbl[0] then vtbl[1] on reaching zero)
// Release refcounted global DAT_14335a3b8: count at +8 -> vtbl[0]; count at +0xC -> vtbl[1].
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void* DAT_14335a3b8;

extern "C" void sub_1417bf380() {
  NiRefObject* obj = (NiRefObject*)DAT_14335a3b8;
  if (obj) {
    if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)obj)->__vecDelDtor)((char*)obj);
      if (_InterlockedExchangeAdd((volatile long*)&obj->unk0C, -1) == 1)
        obj->DeleteThis();
    }
  }
}
