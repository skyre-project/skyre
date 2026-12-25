// name: ReleaseGlobalSharedObject  // src: GUESS (confidence: medium) (decrements strong count at +8 then weak count at +0xc of a global, calling vtable destroy/free slots)
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" void* DAT_143359fe8;
extern "C" void sub_1417bdfd0() {
  NiRefObject* o = (NiRefObject*)DAT_143359fe8;
  if (o) {
    if (_InterlockedExchangeAdd((volatile long*)&o->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)o)->__vecDelDtor)((char*)o);
      if (_InterlockedExchangeAdd((volatile long*)&o->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member NiRefObject)
        o->DeleteThis();
    }
  }
}
