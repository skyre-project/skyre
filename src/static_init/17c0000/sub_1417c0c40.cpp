// name: StaticInit_ReleaseGlobalRefPtr  // src: GUESS (confidence: medium) (atomically decrements refcount of global DAT_1433d3c98, calls vtable[1] when it hits zero; static-in)
// sub_1417c0c40: release global refcounted pointer DAT_1433d3c98; if last ref, call vtable[1] (deleting dtor).
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* DAT_1433d3c98;

extern "C" void sub_1417c0c40() {
  try {
    NiRefObject* p = (NiRefObject*)NiPointer_NiAlphaProperty_BSFadeNode_spFadeAlpha;  // src: GUESS (confidence: low) (read off the code: p -> NiRefObject)
    if (p) {
      long old = _InterlockedExchangeAdd((volatile long*)&p->_refCount, -1);
      if (old == 1) {
        ((NiRefObject*)p)->DeleteThis();
      }
    }
  } catch (...) {
    throw;
  }
}
