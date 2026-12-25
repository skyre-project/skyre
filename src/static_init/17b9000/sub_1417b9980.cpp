// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: medium) (decrements refcount at +8, runs vtbl[0] dtor at zero, then weak count at +12 frees via vtbl[1])
#include "types/NiRefObject.h"
#include <intrin.h>

// sub_1417b9980: release the refcounted global at DAT_1433591b0 (dtor via vtbl[0], free via vtbl[1]).

extern "C" void* DAT_1433591b0;

extern "C" void sub_1417b9980() {
  NiRefObject* v0 = (NiRefObject*)DAT_1433591b0;  // src: GUESS (confidence: low) (read off the code: v0 -> NiRefObject)
  if (v0) {
    if (_InterlockedExchangeAdd((volatile long*)&v0->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)v0)->__vecDelDtor)(v0);
      if (_InterlockedExchangeAdd((volatile long*)&v0->unk0C, -1) == 1) {
        ((NiRefObject*)v0)->DeleteThis();
      }
    }
  }
}
