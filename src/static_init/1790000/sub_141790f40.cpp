// name: ReleaseStaticGlobalBuffer  // src: GUESS (confidence: medium) (frees global DAT_143204d90 via MemoryManager::Deallocate, ensures once-init first, then nulls it)
// sub_141790f40: if DAT_143204d90 is set, ensure MM once-init, release it via sub_140cde6a0 (unaligned), then clear the global.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct Opaque_141790f40_p;
extern "C" void* DAT_143204d90;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_141790f40() {
  try {
    Opaque_141790f40_p* p = (Opaque_141790f40_p*)(g_LoginMenu_ResetGlobals_data);
    if (p) {
      if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
      MemoryManager_Instance_cbuffer.Deallocate(p, false);
      g_LoginMenu_ResetGlobals_data = 0;
    }
  } catch (...) {
    throw;
  }
}
