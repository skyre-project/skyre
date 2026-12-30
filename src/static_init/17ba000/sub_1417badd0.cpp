// name: StaticInit_ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements two interlocked refcounts on a global, then calls vtable dtor slots 0 and 1 at zero)
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" void* DAT_1433595e0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1417badd0() {
  NiRefObject* refBase = (NiRefObject*)DAT_1433595e0;
  if (refBase) {
    if (_InterlockedExchangeAdd((volatile long*)&refBase->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)refBase)->__vecDelDtor)((char*)refBase);
      if (_InterlockedExchangeAdd((volatile long*)&refBase->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member none)
        refBase->DeleteThis();
    }
  }
}
