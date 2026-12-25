// name: ReleaseGlobalRefObject  // src: GUESS (confidence: low) (decrements refcount at +8 of a global, calls vtable slot 1 when it hits zero; static-init folder)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
// sub_14178e3a0: if (g_obj) { if (InterlockedExchangeAdd(&g_obj->rc,-1)==1) g_obj->vt[1](g_obj); }
extern "C" void* DAT_143203530;

extern "C" void sub_14178e3a0() {
  try {
    NiRefObject* p = (NiRefObject*)BGSTerrainManager_spLODRoot;
    if (p) {
      if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
        p->DeleteThis();
      }
    }
  } catch (...) {
    throw;
  }
}
