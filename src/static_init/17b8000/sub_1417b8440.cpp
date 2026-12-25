// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong refcount at +8, runs dtor via vtbl[0] at zero, then weak refcount at +0xC and dele)
// Release global refcounted object DAT_143356388 (strong at +8, weak at +0xC; vtbl[0]=dtor, vtbl[1]=delete).
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void* DAT_143356388;

extern "C" long long sub_1417b8440() {
  NiRefObject* v0 = (NiRefObject*)DAT_143356388;
  unsigned int result = 0;
  if (v0) {
    result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&v0->_refCount, -1);
    if (result == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)v0)->__vecDelDtor)((char*)v0);
      if (_InterlockedExchangeAdd((volatile long*)&v0->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member none)
        v0->DeleteThis();
    }
  }
  return (long long)result;
}
