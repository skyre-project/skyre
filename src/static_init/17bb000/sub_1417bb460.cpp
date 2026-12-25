// name: ReleaseStaticRefCountedGlobal  // src: GUESS (confidence: low) (decrements two interlocked counters on a global object, then calls vtable slots 0 and 1 to destroy a)
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" void* DAT_143359710;
extern "C" void sub_1417bb460() {
  NiRefObject* v0 = (NiRefObject*)DAT_143359710;  // src: GUESS (confidence: low) (read off the code: v0 -> NiRefObject)
  if (v0) {
    if (_InterlockedExchangeAdd((volatile long*)&v0->_refCount, -1) == 1) {
      ((void (*)(void*))(*(NiRefObject_vtbl**)v0)->__vecDelDtor)(v0);
      if (_InterlockedExchangeAdd((volatile long*)&v0->unk0C, -1) == 1)
        ((NiRefObject*)v0)->DeleteThis();
    }
  }
}
