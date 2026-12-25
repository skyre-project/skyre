// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +8, runs vtbl dtor at zero, then weak count at +0xC frees via vtbl[1])
// Releases the global refcounted object DAT_143356588 (strong at +8, weak at +0xC; vtbl[0]=dtor, vtbl[1]=delete).
#include "types/NiRefObject.h"
extern "C" void* DAT_143356588;
#include <intrin.h>
extern "C" void sub_1417b8550() {
  NiRefObject* p = (NiRefObject*)DAT_143356588;  // src: GUESS (confidence: low) (read off the code: p -> NiRefObject)
  if (p) {
    if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)p)->__vecDelDtor)(p);
      if (_InterlockedExchangeAdd((volatile long*)&p->unk0C, -1) == 1)
        ((NiRefObject*)p)->DeleteThis();
    }
  }
}
