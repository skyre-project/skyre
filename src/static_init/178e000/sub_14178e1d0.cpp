// name: ReleaseStaticRefCountedGlobal  // src: GUESS (confidence: medium) (interlocked decrement of refcount at +8, deleting dtor via vtbl[1] at zero, static init folder)
// Release global refcounted object DAT_1431f4e00; call vtbl[1] (deleting dtor) when count hits zero.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* DAT_1431f4e00;

extern "C" void sub_14178e1d0() {
  try {
    NiRefObject* p = (NiRefObject*)NiPointer_NiTexture_BGSDistantTreeBlock_spAtlasTexture;  // src: GUESS (confidence: low) (read off the code: p -> NiRefObject)
    if (p) {
      if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1)
        ((NiRefObject*)p)->DeleteThis();
    }
  } catch (...) {
    throw;
  }
}
