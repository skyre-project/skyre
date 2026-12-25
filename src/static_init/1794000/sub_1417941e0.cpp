// name: ReleaseStaticGlobalBuffer  // src: GUESS (confidence: medium) (frees global pointer via MemoryManager::Deallocate after once-init, then nulls the global)
// sub_1417941e0: if global ptr set, lazy-init MM once-guard, release ptr via MM, clear global.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct Opaque_1417941e0_rbx;
extern "C" void* DAT_14322ff20;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_1417941e0() {
  try {
    Opaque_1417941e0_rbx* rbx = (Opaque_1417941e0_rbx*)(g_ReleaseStaticGlobalBuffer_941e0_data);
    if (rbx) {
      if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
      MemoryManager_Instance_cbuffer.Deallocate(rbx, false);
      g_ReleaseStaticGlobalBuffer_941e0_data = 0;
    }
  } catch (...) {
    throw;
  }
}
