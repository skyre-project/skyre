// name: StaticInit_ReleaseGlobalRefcounted  // src: GUESS (confidence: low) (atomically decrements refcount at +8 of global, calls vtable slot 1 when it reaches zero)
#include "types/BSParticleSystemManager.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" BSParticleSystemManager* DAT_14332e308;

extern "C" void sub_1417b25e0() {
  try {
    BSParticleSystemManager* v = NiPointer_BSParticleSystemManager_BSParticleSystemManager_spInstance;
    if (v) {
      if (_InterlockedExchangeAdd((volatile long*)&v->_refCount, -1) == 1)
        ((NiRefObject*)v)->DeleteThis();
    }
  } catch (...) {
    throw;
  }
}
