// name: ShutdownGlobalAllocation  // src: GUESS (confidence: low) (frees global pointer via MemoryManager::Deallocate after lazy OneTimeInit, then nulls the global)
// sub_141794120: if the cached global is non-null, lazily init the MM singleton, free it via sub_140cde6a0, and clear the global.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_141794120_v0;

namespace {
struct ClearOnExit {
  void** p;
  ~ClearOnExit() { *p = 0; }
};
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_14322fec0;


// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141794120() {
  Opaque_141794120_v0* saveBuf = (Opaque_141794120_v0*)(g_BGSSaveLoadManager_data_2);
  if (saveBuf) {
    ClearOnExit g = {&g_BGSSaveLoadManager_data_2};
    if (MemoryManager_Instance_uiinitFence != 2)
      MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(saveBuf, false);
  }
}
