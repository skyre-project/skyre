// name: StaticInit_ReleaseGlobalRef  // src: GUESS (confidence: low) (decrements refcount at p+8 via InterlockedExchangeAdd, destroys object via vtable[1] on last ref)
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "engine_views.h"

extern "C" void* DAT_143211b58;

extern "C" void sub_141792a10() noexcept {
    NiRefObject* obj = (NiRefObject*)g_Actor_ReleaseCachedSubobjects_pNiRefObject;  // src: GUESS (confidence: low) (read off the code: obj -> NiRefObject)
    if (obj) {
  long r = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);
  if (r == 1)
    ((NiRefObject*)obj)->DeleteThis();
    }
}
