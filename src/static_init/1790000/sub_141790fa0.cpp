// name: ReleaseGlobalMMBlock  // src: GUESS (confidence: medium) (frees a global pointer via MemoryManager::Deallocate after lazy OneTimeInit, then clears the global)
// sub_141790fa0: if the global MM-owned pointer is set, lazily init the MM singleton, free the pointer via sub_140cde6a0, and clear the global.
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct Opaque_141790fa0_p;

extern "C" void* DAT_143204d50;


namespace {
struct ClrGlobal {
  void** g;
  ~ClrGlobal() { *g = 0; }
};
}

extern "C" void sub_141790fa0() {
  Opaque_141790fa0_p* p = (Opaque_141790fa0_p*)(g_LoginMenu_ResetGlobals_pBSStr);
  if (p) {
    ClrGlobal c = { &g_LoginMenu_ResetGlobals_pBSStr };
    MemoryManager::Instance().Deallocate(p, false);
  }
}
