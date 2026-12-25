// name: ReleaseGlobalMemory  // src: GUESS (confidence: low) (frees global DAT_14322ff90 via MemoryManager::Deallocate, then nulls it; static-init folder)
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct Opaque_141793e80_rbx;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* DAT_14322ff90;

// Releases the global pointer DAT_14322ff90 via the MM singleton, clearing it afterwards.
extern "C" void sub_141793e80() {
  try {
    Opaque_141793e80_rbx* rbx = (Opaque_141793e80_rbx*)(g_ReleaseGlobalMemory_data);
    if (rbx) {
      if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
      MemoryManager_Instance_cbuffer.Deallocate(rbx, false);
      g_ReleaseGlobalMemory_data = 0;
    }
  } catch (...) {
    throw;
  }
}
