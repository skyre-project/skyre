// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (Global pointer decremented at +8, then at zero virtual slot 0 destroys and slot 8 frees via +0xc cou)
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" void* DAT_143359c38;
extern "C" void sub_1417bce00(void) {
  NiRefObject* obj = (NiRefObject*)DAT_143359c38;
  if (obj) {
    if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)obj)->__vecDelDtor)((char*)obj);
      if (_InterlockedExchangeAdd((volatile long*)&obj->unk0C, -1) == 1)
        obj->DeleteThis();
    }
  }
}
