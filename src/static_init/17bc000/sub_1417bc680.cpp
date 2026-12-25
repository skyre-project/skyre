// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: medium) (decrements strong count at +8, calls vtable dtor on zero, then weak count at +0xC, on global DAT_143)
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" void* DAT_143359ab8;
// Releases the global refcounted object DAT_143359ab8 (strong count +8, weak count +0xC).
extern "C" void sub_1417bc680() {
  NiRefObject* obj = (NiRefObject*)DAT_143359ab8;
  if (obj) {
    if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)obj)->__vecDelDtor)((char*)obj);
      if (_InterlockedExchangeAdd((volatile long*)&obj->unk0C, -1) == 1)
        obj->DeleteThis();
    }
  }
}
