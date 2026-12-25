// name: ReleaseGlobalRefCounted  // src: GUESS (confidence: low) (decrements two refcounts on a global object; on zero calls vtbl[0] then vtbl[1]; shutdown-style rele)
// sub_1417bb6e0: release global refcounted object (dec +8 -> vtbl[0]; dec +0xc -> vtbl[1])
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* DAT_143359790;

extern "C" void sub_1417bb6e0() {
  NiRefObject* v0 = (NiRefObject*)DAT_143359790;  // src: GUESS (confidence: low) (read off the code: v0 -> NiRefObject)
  if (v0) {
    if (_InterlockedExchangeAdd((volatile LONG*)&v0->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)v0)->__vecDelDtor)(v0);
      if (_InterlockedExchangeAdd((volatile LONG*)&v0->unk0C, -1) == 1) {
        ((NiRefObject*)v0)->DeleteThis();
      }
    }
  }
}
