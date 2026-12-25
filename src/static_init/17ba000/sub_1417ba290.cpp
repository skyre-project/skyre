// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +8, calls vtable slot 0 at zero, then weak count at +0xc frees via slot 1; st)
#include "types/NiRefObject.h"
#include <intrin.h>
// Release of global refcounted object DAT_1433593a0 (two counters, vtable dtor slots 0 and 1).
extern "C" void* DAT_1433593a0;
extern "C" void sub_1417ba290() {
  NiRefObject* g = (NiRefObject*)DAT_1433593a0;
  if (g) {
    if (_InterlockedExchangeAdd((volatile long*)&g->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)g)->__vecDelDtor)((char*)g);
      if (_InterlockedExchangeAdd((volatile long*)&g->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member none)
        g->DeleteThis();
    }
  }
}
