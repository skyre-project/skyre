// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (atomically decrements refcount at +8 of a global, calls vtable slot 1 when it hits zero)
#include <intrin.h>
#include "types/SceneGraph.h"
#include "global_names.h"  // global names
extern "C" SceneGraph* DAT_143230740;
extern "C" long sub_1417949c0() {
  long result = 0;
  try {
    SceneGraph* obj = Main_spWorldRoot;
    if (obj) {
      result = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);
      if (result == 1)
        return ((long (*)(void*))(*(SceneGraph_vtbl**)obj)->DeleteThis)(obj);
    }
  } catch (...) {
    throw;
  }
  return result;
}
