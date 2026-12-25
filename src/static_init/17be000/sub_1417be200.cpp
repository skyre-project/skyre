// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: medium) (Decrements a strong count at +8 then a weak count at +0xC on a global object, calling virtual slots )
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" void* DAT_14335a038;

extern "C" void sub_1417be200(void) {
  NiRefObject* obj = (NiRefObject*)DAT_14335a038;
  if (obj) {
    if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)obj)->__vecDelDtor)((char*)obj);
      if (_InterlockedExchangeAdd((volatile long*)&obj->unk0C, -1) == 1) {
        obj->DeleteThis();
      }
    }
  }
}
