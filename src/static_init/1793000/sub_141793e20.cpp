// name: ReleaseCachedGlobalBuffer  // src: GUESS (confidence: low) (frees cached global ptr via MemoryManager::Deallocate after once-init, then nulls it)
// sub_141793e20: if cached ptr g_14322ffa0 non-null, lazy-init MM once-guard, free via MM, clear ptr.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_141793e20_v0;


extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* DAT_14322ffa0;

extern "C" void sub_141793e20() {
  try {
    Opaque_141793e20_v0* v0 = (Opaque_141793e20_v0*)(g_BGSSaveLoadManager_data_7);
    if (v0) {
      if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
      MemoryManager_Instance_cbuffer.Deallocate(v0, false);
      g_BGSSaveLoadManager_data_7 = 0;
    }
  } catch (...) {
    throw;
  }
}
