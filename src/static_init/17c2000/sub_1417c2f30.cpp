// name: ShutdownReleaseGlobalRefCounted  // src: GUESS (confidence: low) (loads a global pointer, atomically decrements refcount at +8, and calls virtual slot 1 destructor wh)
#include "types/BSShaderAccumulator.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BSShaderAccumulator;
extern "C" BSShaderAccumulator* DAT_143436238;
extern "C" long sub_1417c2f30() {
  try {
    BSShaderAccumulator* obj = g_pRefObj_10;
    long result = 0;
    if (obj) {
      result = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);
      if (result == 1)
        return ((long (*)(void *))(*(const BSShaderAccumulator_vtbl**)obj)->DeleteThis)(obj);
    }
    return result;
  } catch (...) {
    throw;
  }
}
