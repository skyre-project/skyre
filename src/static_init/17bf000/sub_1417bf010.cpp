// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (decrements refcount at obj+8 on global, calls virtual dtor and free when zero)
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" void* DAT_14335a328;
extern "C" __int64 sub_1417bf010() {
  NiRefObject* obj = (NiRefObject*)DAT_14335a328;
  unsigned int result = 0;
  if (obj) {
    result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);
    if (result == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)obj)->__vecDelDtor)((char*)obj);
      if (_InterlockedExchangeAdd((volatile long*)&obj->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member none)
        obj->DeleteThis();
    }
  }
  return result;
}
