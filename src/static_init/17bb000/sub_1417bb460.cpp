// name: ReleaseStaticRefCountedGlobal  // src: GUESS (confidence: low) (decrements two interlocked counters on a global object, then calls vtable slots 0 and 1 to destroy a)
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" void* DAT_143359710;
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1417bb460() {
  NiRefObject* refBase = (NiRefObject*)DAT_143359710;  // src: GUESS (confidence: low) (read off the code: refBase -> NiRefObject)
  if (refBase) {
    if (_InterlockedExchangeAdd((volatile long*)&refBase->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)refBase)->__vecDelDtor)(refBase);
      if (_InterlockedExchangeAdd((volatile long*)&refBase->unk0C, -1) == 1)
        ((NiRefObject*)refBase)->DeleteThis();
    }
  }
}
