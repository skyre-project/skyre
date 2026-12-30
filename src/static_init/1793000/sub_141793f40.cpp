// name: ReleaseGlobalStaticBuffer  // src: GUESS (confidence: medium) (frees global DAT_14322ff40 via MemoryManager::Deallocate after one-time init, nulls it; static_init )
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct Opaque_141793f40_v0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_14322ff40;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141793f40() {
  try {
    Opaque_141793f40_v0* saveBuf = (Opaque_141793f40_v0*)(g_BGSSaveLoadManager_data_4);
    if (saveBuf) {
      if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
      MemoryManager_Instance_cbuffer.Deallocate(saveBuf, false);
      g_BGSSaveLoadManager_data_4 = 0;
    }
  } catch (...) {
    throw;
  }
}
