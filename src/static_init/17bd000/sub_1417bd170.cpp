// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (clears global pointer's strong refcount at +8, then weak at +0xC; calls vtbl destroy/free slots)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_1417bd170: release global refcounted object (strong at +8 -> vtbl[0]; weak at +0xC -> vtbl[1])
extern "C" void* DAT_143359d08;
extern "C" void sub_1417bd170() {
  NiRefObject* obj = (NiRefObject*)DAT_143359d08;
  if (obj) {
    if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)obj)->__vecDelDtor)((char*)obj);
      if (_InterlockedExchangeAdd((volatile long*)&obj->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member NiRefObject.unk0C (accessed as volatile long*))
        obj->DeleteThis();
    }
  }
}
