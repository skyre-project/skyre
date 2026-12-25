// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (nulls global DAT_143359b78, atomic strong-decrement calls vtbl[0] at zero, then weak-decrement calls)
// Release global refcounted object DAT_143359b78: strong dec -> vtbl[0]; weak dec -> vtbl[1].
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* DAT_143359b78;

extern "C" void sub_1417bca40() {
  NiRefObject* o = (NiRefObject*)DAT_143359b78;
  if (o) {
    if (_InterlockedExchangeAdd((volatile long*)&o->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)o)->__vecDelDtor)((char*)o);
      if (_InterlockedExchangeAdd((volatile long*)&o->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member float (member `unk0C` of the already-typed `NiRefObject*`))
        o->DeleteThis();
    }
  }
}
