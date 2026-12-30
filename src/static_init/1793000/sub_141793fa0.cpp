// name: ReleaseCachedMMBlock  // src: GUESS (confidence: medium) (frees a cached global pointer via MemoryManager::Deallocate after once-guard init, then nulls it)
// sub_141793fa0: if the cached MM block pointer is non-null, lazily init the MM once-guard, release the block via the MM, and clear the cached pointer.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct Opaque_141793fa0_v0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_14322feb0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141793fa0() {
  Opaque_141793fa0_v0* saveBuf = (Opaque_141793fa0_v0*)(g_BGSSaveLoadManager_data);
  if (saveBuf) {
    if (MemoryManager_Instance_uiinitFence != 2)
      MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(saveBuf, false);
    g_BGSSaveLoadManager_data = 0;
  }
}
