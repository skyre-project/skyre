// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: medium) (decrements refcount at +8, runs vtbl[0] dtor at zero, then weak count at +12 frees via vtbl[1])
#include "types/NiRefObject.h"
#include <intrin.h>

// sub_1417b9980: release the refcounted global at DAT_1433591b0 (dtor via vtbl[0], free via vtbl[1]).

extern "C" void* DAT_1433591b0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1417b9980() {
  NiRefObject* refBase = (NiRefObject*)DAT_1433591b0;  // src: GUESS (confidence: low) (read off the code: refBase -> NiRefObject)
  if (refBase) {
    if (_InterlockedExchangeAdd((volatile long*)&refBase->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)refBase)->__vecDelDtor)(refBase);
      if (_InterlockedExchangeAdd((volatile long*)&refBase->unk0C, -1) == 1) {
        ((NiRefObject*)refBase)->DeleteThis();
      }
    }
  }
}
