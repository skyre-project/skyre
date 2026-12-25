// name: StaticInit_ReleaseGlobalRefCounted  // src: GUESS (confidence: low) (decrements refcount at +8 of global, runs vtable dtor then delete at +0xc; shutdown cleanup)
#include "types/NiRefObject.h"
#include <intrin.h>
#include <windows.h>

extern "C" char* DAT_14335a488;

extern "C" __int64 sub_1417bf6f0() {
  NiRefObject* v0 = (NiRefObject*)DAT_14335a488;
  __int64 result = 0;
  if (v0) {
    result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&v0->_refCount, -1);
    if ((int)result == 1) {
      ((void (*)(void*, int))(*(NiRefObject_vtbl**)v0)->__vecDelDtor)((char*)v0, 1);
      if (_InterlockedExchangeAdd((volatile long*)&v0->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member none)
        v0->DeleteThis();
    }
  }
  return result;
}
