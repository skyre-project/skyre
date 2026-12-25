// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +8, calls vfunc0 on zero, then weak count at +0xC and vfunc1; a global-po)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_1417bb780: release global refcounted object DAT_1433597b0 (strong at +8 -> vfunc0, weak at +0xC -> vfunc1)
extern "C" void* DAT_1433597b0;

extern "C" __int64 sub_1417bb780() {
  NiRefObject* v0 = (NiRefObject*)DAT_1433597b0;
  __int64 result = 0;
  if (v0) {
    result = (unsigned)_InterlockedExchangeAdd((volatile long*)&v0->_refCount, -1);
    if ((int)result == 1) {
      ((void (*)(void*, int))(*(NiRefObject_vtbl**)v0)->__vecDelDtor)((char*)v0, 1);
      if (_InterlockedExchangeAdd((volatile long*)&v0->unk0C, -1) == 1)  // src: GUESS (confidence: low) (read off the code: member none)
        v0->DeleteThis();
    }
  }
  return result;
}
