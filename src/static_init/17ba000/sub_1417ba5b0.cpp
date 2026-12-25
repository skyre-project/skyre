// name: ReleaseGlobalSharedPtr  // src: GUESS (confidence: medium) (decrements strong count at +8, calls vtable dispose on zero, then weak count at +0xC, deleting the g)
#include "types/NiRefObject.h"
#include <intrin.h>
// Release of the global refcounted object at DAT_143359440 (strong count +8, weak count +0xC).
extern "C" void* DAT_143359440;

extern "C" void sub_1417ba5b0(void) {
  NiRefObject* obj = (NiRefObject*)DAT_143359440;  // src: GUESS (confidence: low) (read off the code: obj -> NiRefObject)
  if (obj) {
    if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)obj)->__vecDelDtor)((void*)obj);
      if (_InterlockedExchangeAdd((volatile long*)&obj->unk0C, -1) == 1)
        ((NiRefObject*)obj)->DeleteThis();
    }
  }
}
