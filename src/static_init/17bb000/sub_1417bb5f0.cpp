// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at DAT_143359780, calls vt[0] dispose at zero, then weak-count delete via vt)
// Release the global ref-counted object at DAT_143359780: strong-count dispose (vt[0]), then weak-count delete (vt[1]).
#include "types/NiRefObject.h"
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"
#include "public_slots.h"
extern "C" void* DAT_143359780;
extern "C" void sub_1417bb5f0() {
  NiRefObject* p = (NiRefObject*)DAT_143359780;
  if (p) {
    if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)p)->__vecDelDtor)((char*)p);
      if (_InterlockedExchangeAdd((volatile long*)&p->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member NiRefObject (member unk0C, float, 4 bytes))
        p->DeleteThis();
    }
  }
}
