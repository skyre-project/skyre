// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (Global pointer released via interlocked decrements at +8 and +0xC, then vtable destroy/free slots ca)
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" void* DAT_143359090;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1417b93e0(void) {
  NiRefObject* refBase = (NiRefObject*)DAT_143359090;  // src: GUESS (confidence: low) (read off the code: refBase -> NiRefObject)
  long long result = 0;
  if (refBase) {
    result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&refBase->_refCount, -1);
    if ((unsigned int)result == 1) {
      ((void (*)(void*, int))(*(NiRefObject_vtbl**)refBase)->__vecDelDtor)((void*)refBase, 1);
      if (_InterlockedExchangeAdd((volatile long*)&refBase->unk0C, -1) == 1)
        ((NiRefObject*)refBase)->DeleteThis();
    }
  }
  return result;
}
