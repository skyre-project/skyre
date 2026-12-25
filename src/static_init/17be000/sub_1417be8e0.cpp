// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: medium) (atomic decrement of strong count at +8, destructor via vtable on zero, weak count at +0xc, on global)
// sub_1417be8e0: release global refcounted object DAT_14335a198 (strong at +8, weak at +0xc)
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" void* DAT_14335a198;
extern "C" void sub_1417be8e0() {
  NiRefObject* p = (NiRefObject*)DAT_14335a198;
  if (p) {
    if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)p)->__vecDelDtor)((char*)p);
      if (_InterlockedExchangeAdd((volatile long*)&p->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member none)
        p->DeleteThis();
    }
  }
}
