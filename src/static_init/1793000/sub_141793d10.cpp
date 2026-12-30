// name: StaticInit_FreeGlobalBuffer  // src: GUESS (confidence: medium) (frees a global pointer via MemoryManager::Deallocate after one-time allocator init, then nulls it)
// sub_141793d10: if g_ptr != null { if (once != 2) init(&mm, &once); free(&mm, g_ptr, false); g_ptr = null; }
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct Opaque_141793d10_v0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_14322ff50;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141793d10() {
  Opaque_141793d10_v0* saveSlot = (Opaque_141793d10_v0*)(g_BGSSaveLoadManager_data_5);
  if (saveSlot) {
    if (MemoryManager_Instance_uiinitFence != 2)
      MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(saveSlot, false);
    g_BGSSaveLoadManager_data_5 = 0;
  }
}
