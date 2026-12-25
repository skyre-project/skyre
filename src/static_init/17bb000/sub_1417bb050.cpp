// name: ReleaseStaticSharedPtr  // src: GUESS (confidence: low) (decrements strong count at +8 then weak count at +0xC on a global object, calling vtable destroy/fre)
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" void* DAT_143359660;
extern "C" void sub_1417bb050() {
  NiRefObject* p = (NiRefObject*)DAT_143359660;
  if (p) {
    if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)p)->__vecDelDtor)((char*)p);
      if (_InterlockedExchangeAdd((volatile long*)&p->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member NiRefObject (member unk0C, float, 4 bytes))
        p->DeleteThis();
    }
  }
}
