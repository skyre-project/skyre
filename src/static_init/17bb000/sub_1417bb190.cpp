// name: AtExit_ReleaseSharedPtr_1433596a0  // src: GUESS (confidence: high) (exit handler: gives up a global std::shared_ptr (use count, then weak count))
// Release global refcounted object DAT_1433596a0 (strong count +8 -> dtor slot 0, weak count +0xC -> deleting dtor slot 1).
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* DAT_1433596a0;

extern "C" void sub_1417bb190() {
  NiRefObject* obj = (NiRefObject*)DAT_1433596a0;
  if (obj) {
    if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)obj)->__vecDelDtor)((char*)obj);
      if (_InterlockedExchangeAdd((volatile long*)&obj->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member NiRefObject)
        obj->DeleteThis();
    }
  }
}
