// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +8 of global, calls vtable[1] deleter when it hits zero; static-init teardown)
#include "types/NiRefObject.h"
#include <intrin.h>
// Release global refcounted object DAT_1431e7950; invoke vtable[1] (deleting dtor) when last ref dropped.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_1431e7950;

extern "C" void sub_14178af80() {
  try {
    NiRefObject* p = (NiRefObject*)g_Actor_pNiRefObject;  // src: GUESS (confidence: low) (read off the code: p -> NiRefObject)
    if (p) {
      if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1)
        p->DeleteThis();
    }
  } catch (...) {
    throw;
  }
}
