// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (atomically decrements strong count at +8, runs virtual dtor at zero, then weak count at +0xc frees t)
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" char DAT_143359580[];

extern "C" long long sub_1417babf0() {
  NiRefObject* obj = (NiRefObject*)*(char**)DAT_143359580;
  long long result = 0;
  if (obj) {
    long old = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);
    result = (unsigned int)old;
    if (old == 1) {
      ((void (*)(void*, int))(*(NiRefObject_vtbl**)obj)->__vecDelDtor)((char*)obj, 1);
      if (_InterlockedExchangeAdd((volatile long*)&obj->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member none)
        obj->DeleteThis();
    }
  }
  return result;
}
