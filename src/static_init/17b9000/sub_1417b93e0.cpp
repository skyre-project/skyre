// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (Global pointer released via interlocked decrements at +8 and +0xC, then vtable destroy/free slots ca)
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void* DAT_143359090;

extern "C" long long sub_1417b93e0(void) {
  NiRefObject* v0 = (NiRefObject*)DAT_143359090;  // src: GUESS (confidence: low) (read off the code: v0 -> NiRefObject)
  long long result = 0;
  if (v0) {
    result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&v0->_refCount, -1);
    if ((unsigned int)result == 1) {
      ((void (*)(void*, int))(*(NiRefObject_vtbl**)v0)->__vecDelDtor)((void*)v0, 1);
      if (_InterlockedExchangeAdd((volatile long*)&v0->unk0C, -1) == 1)
        ((NiRefObject*)v0)->DeleteThis();
    }
  }
  return result;
}
