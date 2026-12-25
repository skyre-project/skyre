// name: ReleaseStaticRefCountedGlobal  // src: GUESS (confidence: medium) (decrements refcount at offset 8 via interlocked add, calls vtable slot 1 when it reaches zero)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void* DAT_1433511e8;
extern "C" void sub_1417b7a10() {
  try {
    NiRefObject* v = (NiRefObject*)g_BSPathingSearchRayCast_pNiAVObject;  // src: GUESS (confidence: low) (read off the code: v -> NiRefObject)
    if (v) {
      if (_InterlockedExchangeAdd((volatile long*)&v->_refCount, -1) == 1) {
        v->DeleteThis();
      }
    }
  } catch (...) {
    throw;
  }
}
