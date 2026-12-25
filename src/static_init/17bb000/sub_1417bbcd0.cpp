// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong then weak refcounts on a global object, calling dispose and delete vtable slots at)
#include "types/NiRefObject.h"
#include <intrin.h>
// Release global refcounted object DAT_1433598e8 (strong at +8, weak at +0xC; vtbl[0]=dispose, vtbl[1]=delete).
extern "C" void* DAT_1433598e8;

extern "C" void sub_1417bbcd0() {
  NiRefObject* obj = (NiRefObject*)DAT_1433598e8;
  if (obj) {
    long d = -1;
    if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, d) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)obj)->__vecDelDtor)((char*)obj);
      if (_InterlockedExchangeAdd((volatile long*)&obj->unk0C, d) == 1)  // src: GUESS (confidence: low) (read off the code: member NiRefObject)
        obj->DeleteThis();
    }
  }
}
