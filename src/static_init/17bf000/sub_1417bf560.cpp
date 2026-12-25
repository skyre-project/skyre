// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (decrements global object's +8 strong count, calls vtbl[0] at zero, then decrements +0xc weak count a)
// Release global refcounted object: vtbl[0] on count-zero, then decrement +0xc and vtbl[1] on zero.
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void* DAT_14335a418;

extern "C" void sub_1417bf560() {
  NiRefObject* obj = (NiRefObject*)DAT_14335a418;
  if (obj) {
    if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)obj)->__vecDelDtor)((char*)obj);
      if (_InterlockedExchangeAdd((volatile long*)((char*)&obj->unk0C), -1) == 1)  // src: GUESS (confidence: low) (read off the code: member none)
        obj->DeleteThis();
    }
  }
}
