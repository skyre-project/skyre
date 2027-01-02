// name: ReleaseGlobalRefcountedObject  // src: GUESS (confidence: low) (decrements refcount at +8 of global, calls vtable slot 1 when it reaches zero)
// Release the refcounted global DAT_143203540; if last ref, call vtable slot 1 on it.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "engine_views.h"

extern "C" void* DAT_143203540;

extern "C" void sub_14178e360() noexcept {
    NiRefObject* p = (NiRefObject*)BGSTerrainManager_spLODObjectRoot;  // src: GUESS (confidence: low) (read off the code: p -> NiRefObject)
    if (p) {
  if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1)
    ((NiRefObject*)p)->DeleteThis();
    }
}
