// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +8, calls dtor vslot0 at zero, then weak count at +0xC frees via vslot1)
#include "types/NiRefObject.h"
#include <intrin.h>
// Release global ref-counted object (strong +8 -> dtor vslot0, weak +0xC -> delete vslot1).
extern "C" void* DAT_143351558;

extern "C" void sub_1417b8060() {
  NiRefObject* p = (NiRefObject*)DAT_143351558;
  if (p) {
    if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)p)->__vecDelDtor)((char*)p);
      if (_InterlockedExchangeAdd((volatile long*)&p->unk0C, -1) == 1) {  // src: GUESS (confidence: low) (read off the code: member NiRefObject)
        p->DeleteThis();
      }
    }
  }
}
