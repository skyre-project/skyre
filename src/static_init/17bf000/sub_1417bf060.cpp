// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong refcount at +8, runs vtbl[0] dtor at zero, then weak refcount at +0xC frees via vt)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_1417bf060: release global refcounted object DAT_14335a318 (strong dtor via vtbl[0], then weak free via vtbl[1]).
extern "C" void* DAT_14335a318;

extern "C" void sub_1417bf060() {
  NiRefObject* o = (NiRefObject*)DAT_14335a318;
  if (o) {
    if (_InterlockedExchangeAdd((volatile long*)&o->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)o)->__vecDelDtor)((char*)o);
      if (_InterlockedExchangeAdd((volatile long*)&o->unk0C, -1) == 1)
        o->DeleteThis();
    }
  }
}
