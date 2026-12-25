// name: StaticInit_ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements two interlocked refcounts on a global, then calls vtable dtor slots 0 and 1 at zero)
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" void* DAT_1433595e0;

extern "C" void sub_1417badd0() {
  NiRefObject* v0 = (NiRefObject*)DAT_1433595e0;
  if (v0) {
    if (_InterlockedExchangeAdd((volatile long*)&v0->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)v0)->__vecDelDtor)((char*)v0);
      if (_InterlockedExchangeAdd((volatile long*)&v0->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member none)
        v0->DeleteThis();
    }
  }
}
