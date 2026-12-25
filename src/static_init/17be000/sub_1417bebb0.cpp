// name: ReleaseGlobalRefCounted  // src: GUESS (confidence: low) (decrements two interlocked counts +8, +12 on global DAT_14335a248, calls vtbl[0] and vtbl[8] at zero)
// Release refcounted global DAT_14335a248: vtbl[0] when first count drops to zero, vtbl[8] when second drops to zero.
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void* DAT_14335a248;

extern "C" void sub_1417bebb0() {
  NiRefObject* v0 = (NiRefObject*)DAT_14335a248;
  if (v0) {
    if (_InterlockedExchangeAdd((volatile long*)&v0->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)v0)->__vecDelDtor)((char*)v0);
      if (_InterlockedExchangeAdd((volatile long*)&v0->unk0C, -1) == 1) {
        v0->DeleteThis();
      }
    }
  }
}
