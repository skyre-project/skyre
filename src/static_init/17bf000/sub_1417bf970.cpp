// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (decrements strong then weak refcounts on global DAT_14335a510, calling vtbl[0] and vtbl[8])
// Release global refcounted object DAT_14335a510: strong-count dtor (vtbl[0]) then weak-count delete (vtbl[1]).
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* DAT_14335a510;

extern "C" void sub_1417bf970() {
  NiRefObject* p = (NiRefObject*)DAT_14335a510;  // src: GUESS (confidence: low) (read off the code: p -> NiRefObject)
  if (p) {
    if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)p)->__vecDelDtor)(p);
      if (_InterlockedExchangeAdd((volatile long*)&p->unk0C, -1) == 1)
        ((NiRefObject*)p)->DeleteThis();
    }
  }
}
