// name: ReleaseGlobalRefCounted  // src: GUESS (confidence: low) (decrements refcount at offset 8 of a global object, calls vtable slot 1 delete when it hits zero)
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "engine_views.h"

extern "C" void* DAT_143230758;

extern "C" void sub_141794940() noexcept {
    NiRefObject* o = (NiRefObject*)Main_spSkyRoot;
    if (o) {
  if (_InterlockedExchangeAdd((volatile long*)&o->_refCount, -1) == 1) {
    o->DeleteThis();
  }
    }
}
