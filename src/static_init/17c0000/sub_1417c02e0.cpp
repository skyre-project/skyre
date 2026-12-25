// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: medium) (decrements strong count at +8, calls vtable[0] at zero, then weak count at +0xC and vtable[1] delete)
#include "types/NiRefObject.h"
#include <intrin.h>
#include <windows.h>

extern "C" void* DAT_1433d3730;

extern "C" void sub_1417c02e0() {
  NiRefObject* obj = (NiRefObject*)DAT_1433d3730;
  if (obj) {
    if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)obj)->__vecDelDtor)((char*)obj);
      if (_InterlockedExchangeAdd((volatile long*)&obj->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member none)
        obj->DeleteThis();
    }
  }
}
