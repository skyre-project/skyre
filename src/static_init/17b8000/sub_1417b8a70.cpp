// name: ReleaseStaticSharedObject  // src: GUESS (confidence: low) (releases global object via two interlocked refcounts at +8 and +0xC, calling vtable slots 0 and 1 at)
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" void* DAT_143357fc0;
extern "C" void sub_1417b8a70() {
  NiRefObject* obj = (NiRefObject*)DAT_143357fc0;
  if (obj) {
    if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)obj)->__vecDelDtor)((char*)obj);
      if (_InterlockedExchangeAdd((volatile long*)&obj->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member NiRefObject::unk0C (float, +0x0c))
        obj->DeleteThis();
    }
  }
}
