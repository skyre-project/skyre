// name: StaticInit_ReleaseGlobalRefCounted  // src: GUESS (confidence: low) (decrements refcount at +8 of global, runs vtable dtor then delete at +0xc; shutdown cleanup)
#include "types/NiRefObject.h"
#include <intrin.h>
#include <windows.h>
// sub_1417bf6f0: release global refcounted object DAT_14335a488 (strong dtor via vtbl[0], then weak free via vtbl[1]).
extern "C" void* DAT_14335a488;

extern "C" void sub_1417bf6f0() {
  NiRefObject* o = (NiRefObject*)DAT_14335a488;
  if (o) {
    if (_InterlockedExchangeAdd((volatile long*)&o->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)o)->__vecDelDtor)((char*)o);
      if (_InterlockedExchangeAdd((volatile long*)&o->unk0C, -1) == 1)
        o->DeleteThis();
    }
  }
}
