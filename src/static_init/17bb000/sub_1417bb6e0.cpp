// name: ReleaseGlobalRefCounted  // src: GUESS (confidence: low) (decrements two refcounts on a global object; on zero calls vtbl[0] then vtbl[1]; shutdown-style rele)
// sub_1417bb6e0: release global refcounted object (dec +8 -> vtbl[0]; dec +0xc -> vtbl[1])
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* DAT_143359790;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1417bb6e0() {
  NiRefObject* refBase = (NiRefObject*)DAT_143359790;  // src: GUESS (confidence: low) (read off the code: refBase -> NiRefObject)
  if (refBase) {
    if (_InterlockedExchangeAdd((volatile LONG*)&refBase->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)refBase)->__vecDelDtor)(refBase);
      if (_InterlockedExchangeAdd((volatile LONG*)&refBase->unk0C, -1) == 1) {
        ((NiRefObject*)refBase)->DeleteThis();
      }
    }
  }
}
