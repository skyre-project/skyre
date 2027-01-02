// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (atomically decrements refcount at +8 of a global, calls vtable slot 1 when it hits zero)
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/SceneGraph.h"

extern "C" void* DAT_143230740;

extern "C" void sub_1417949c0() noexcept {
    NiRefObject* o = (NiRefObject*)Main_spWorldRoot;
    if (o) {
  if (_InterlockedExchangeAdd((volatile long*)&o->_refCount, -1) == 1) {
    o->DeleteThis();
  }
    }
}
