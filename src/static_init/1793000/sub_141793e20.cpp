// name: ReleaseCachedGlobalBuffer  // src: GUESS (confidence: low) (frees cached global ptr via MemoryManager::Deallocate after once-init, then nulls it)
// sub_141793e20: if cached ptr g_14322ffa0 non-null, lazy-init MM once-guard, free via MM, clear ptr.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_141793e20_v0;


extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_14322ffa0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141793e20() {
  try {
    Opaque_141793e20_v0* saveBuf = (Opaque_141793e20_v0*)(g_BGSSaveLoadManager_data_7);
    if (saveBuf) {
      if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
      MemoryManager_Instance_cbuffer.Deallocate(saveBuf, false);
      g_BGSSaveLoadManager_data_7 = 0;
    }
  } catch (...) {
    throw;
  }
}
