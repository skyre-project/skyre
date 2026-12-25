// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count, calls vfunc[0] at zero, then decrements weak count and calls vfunc[1])
// Release global refcounted object DAT_14335a2b8: strong-count dec -> vfunc[0]; weak-count dec -> vfunc[1].
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" char* DAT_14335a2b8;

extern "C" void sub_1417bee80() {
  NiRefObject* v0 = (NiRefObject*)DAT_14335a2b8;
  if (v0) {
    if (_InterlockedExchangeAdd((volatile long*)&v0->_refCount, -1) == 1) {
      ((void (*)(char*))(*(NiRefObject_vtbl**)v0)->__vecDelDtor)((char*)v0);
      if (_InterlockedExchangeAdd((volatile long*)&v0->unk0C, -1) == 1)
        v0->DeleteThis();
    }
  }
}
