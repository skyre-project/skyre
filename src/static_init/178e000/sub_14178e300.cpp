// name: ReleaseGlobalRefcountedObject  // src: GUESS (confidence: low) (decrements refcount at obj+8 via interlocked add, calls vfunc[1] when it hits zero; static-init fold)
#include <intrin.h>
#include "types/NiNode.h"
#include "global_names.h"  // global names
// Release the refcounted global at DAT_143203538; if last ref, call vfunc[1].
extern "C" NiNode* DAT_143203538;

extern "C" long long sub_14178e300() {
  unsigned int r = 0;
  long long result = 0;
  try {
    NiNode* obj = g_pNiNode_2;
    if (obj) {
      r = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);
      result = r;
      if (r == 1)
        return ((long long (*)(void*))(*(NiNode_vtbl**)obj)->DeleteThis)(obj);
    }
  } catch (...) {
    throw;
  }
  return result;
}
