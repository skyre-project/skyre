// name: ReleaseStaticSharedObject  // src: GUESS (confidence: low) (decrements refcounts at +8 and +0xc of a global object, then calls vtable slots 0 and 1 on last rele)
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" char* DAT_14335a590;

extern "C" void sub_1417bfbf0() {
  NiRefObject* obj = (NiRefObject*)DAT_14335a590;
  if (obj) {
    if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)obj)->__vecDelDtor)((char*)obj);
      if (_InterlockedExchangeAdd((volatile long*)&obj->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member none)
        obj->DeleteThis();
    }
  }
}
