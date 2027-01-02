// name: ReleaseGlobalRefCounted  // src: GUESS (confidence: medium) (atomically decrements refcount at +8 of global, calls vtable slot 1 when it hits zero)
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "engine_views.h"

extern "C" void* DAT_143230750;

extern "C" void sub_141794880() noexcept {
    NiRefObject* o = (NiRefObject*)Main_sp3DMenuRoot;
    if (o) {
  if (_InterlockedExchangeAdd((volatile long*)&o->_refCount, -1) == 1) {
    o->DeleteThis();
  }
    }
}
