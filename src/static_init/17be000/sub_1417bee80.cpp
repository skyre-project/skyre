// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count, calls vfunc[0] at zero, then decrements weak count and calls vfunc[1])
// Release global refcounted object DAT_14335a2b8: strong-count dec -> vfunc[0]; weak-count dec -> vfunc[1].
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" char* DAT_14335a2b8;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1417bee80() {
  NiRefObject* refBase = (NiRefObject*)DAT_14335a2b8;
  if (refBase) {
    if (_InterlockedExchangeAdd((volatile long*)&refBase->_refCount, -1) == 1) {
      ((void (*)(char*))(*(NiRefObject_vtbl**)refBase)->__vecDelDtor)((char*)refBase);
      if (_InterlockedExchangeAdd((volatile long*)&refBase->unk0C, -1) == 1)
        refBase->DeleteThis();
    }
  }
}
