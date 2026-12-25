// name: ReleaseCachedGlobalPointer  // src: GUESS (confidence: medium) (frees DAT_14322ff80 via MemoryManager::Deallocate after lazy OneTimeInit guard; static-init teardown)
// Releases the cached pointer at DAT_14322ff80 through the MM singleton (lazy-init guarded).
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct Opaque_141793c50_rbx;
extern "C" void* DAT_14322ff80;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_141793c50() {
  try {
    Opaque_141793c50_rbx* rbx = (Opaque_141793c50_rbx*)(g_ReleaseCachedGlobalPointer_data);
    if (rbx) {
      if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
      MemoryManager_Instance_cbuffer.Deallocate(rbx, false);
      g_ReleaseCachedGlobalPointer_data = 0;
    }
  } catch (...) {
    throw;
  }
}
