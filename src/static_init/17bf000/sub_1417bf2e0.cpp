// name: ReleaseRefCountedSingleton  // src: GUESS (confidence: medium) (decrements strong count at +8, calls dtor slot 0 at zero, then weak count at +0xC frees via slot 1)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_1417bf2e0: release the refcounted singleton at DAT_14335a398 (strong +8 -> dtor slot 0, weak +0xC -> free slot 1).
#include <windows.h>
extern "C" void* DAT_14335a398;
extern "C" void sub_1417bf2e0() {
  NiRefObject* p = (NiRefObject*)DAT_14335a398;
  if (p) {
    if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)p)->__vecDelDtor)((char*)p);
      if (_InterlockedExchangeAdd((volatile long*)&p->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member none)
        p->DeleteThis();
    }
  }
}
