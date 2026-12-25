// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +8, calls vtable slot 0 at zero, then weak count at +0xc and slot 1; static-i)
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void* DAT_14335a458;

extern "C" void sub_1417bf6a0() {
  NiRefObject* obj = (NiRefObject*)DAT_14335a458;  // src: GUESS (confidence: low) (read off the code: obj -> NiRefObject)
  if (obj) {
    if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)obj)->__vecDelDtor)(obj);
      if (_InterlockedExchangeAdd((volatile long*)&obj->unk0C, -1) == 1)
        ((NiRefObject*)obj)->DeleteThis();
    }
  }
}
