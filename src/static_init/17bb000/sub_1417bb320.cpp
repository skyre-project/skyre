// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (static-exit function; decrements refcounts at obj+8 and obj+0xC, calls vtable slots 0 and 1 at zero)
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" void* DAT_1433596d0;
extern "C" void sub_1417bb320() {
  NiRefObject* obj = (NiRefObject*)DAT_1433596d0;
  if (obj) {
    if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)obj)->__vecDelDtor)((char*)obj);
      if (_InterlockedExchangeAdd((volatile long*)&obj->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member none)
        obj->DeleteThis();
    }
  }
}
