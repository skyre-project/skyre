// name: ReleaseStaticMMPointer  // src: GUESS (confidence: medium) (lazily inits the MemoryManager once-guard, frees global DAT_143204d60 via Deallocate, then nulls it;)
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct Opaque_1417910c0_v0;
extern "C" void* DAT_143204d60;


// Guarded release of the MM-allocated pointer in DAT_143204d60 (lazy-init MM singleton, then free).
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1417910c0() {
  try {
    Opaque_1417910c0_v0* heapBuf = (Opaque_1417910c0_v0*)(g_LoginMenu_ResetGlobals_pBSStr_2);
    if (heapBuf) {
      MemoryManager::Instance().Deallocate(heapBuf, false);
      g_LoginMenu_ResetGlobals_pBSStr_2 = 0;
    }
  } catch (...) {
    throw;
  }
}
