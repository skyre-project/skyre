// name: ReleaseStaticRefCountedGlobal  // src: GUESS (confidence: low) (static-init cleanup; decrements two refcounts at +8/+0xC on a global, calling vtable slots when each)
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void* DAT_14335a018;

extern "C" void sub_1417be160() {
  NiRefObject* o = (NiRefObject*)DAT_14335a018;
  if (o) {
    if (_InterlockedExchangeAdd((volatile long*)&o->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)o)->__vecDelDtor)((char*)o);
      if (_InterlockedExchangeAdd((volatile long*)&o->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member none)
        o->DeleteThis();
    }
  }
}
