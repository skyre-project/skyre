// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcounts at +8 and +0xC of a global object, then calls virtual destructor slots 0 and 1)
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" void* DAT_143359e38;
extern "C" void sub_1417bd800() {
  NiRefObject* obj = (NiRefObject*)DAT_143359e38;
  if (obj) {
    if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)obj)->__vecDelDtor)((char*)obj);
      if (_InterlockedExchangeAdd((volatile long*)&obj->unk0C, -1) == 1) {  // src: GUESS (confidence: low) (read off the code: member none)
        obj->DeleteThis();
      }
    }
  }
}
