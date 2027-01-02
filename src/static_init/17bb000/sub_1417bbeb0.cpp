// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (decrements refcount of global object, calls vt[0] then vt[1] when counts hit zero)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "public_slots.h"
extern "C" void* DAT_143359948;
extern "C" void sub_1417bbeb0() {
  NiRefObject* p = (NiRefObject*)DAT_143359948;
  if (p) {
    if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)p)->__vecDelDtor)((char*)p);
      if (_InterlockedExchangeAdd((volatile long*)&p->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member NiRefObject (member unk0C, float, 4 bytes))
        p->DeleteThis();
    }
  }
}
