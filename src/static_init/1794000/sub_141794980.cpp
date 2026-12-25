// name: ReleaseGlobalRefCounted_Static_Deinit  // src: GUESS (confidence: medium) (atomically decrements refcount at obj+8, calls vtable slot 1 when it hits zero)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143230760;

extern "C" void sub_141794980(void) {
  try {
    NiRefObject* obj = (NiRefObject*)Main_spWeatherRoot;
    if (obj) {
      if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) {
        obj->DeleteThis();
      }
    }
  } catch (...) {
    throw;
  }
}
