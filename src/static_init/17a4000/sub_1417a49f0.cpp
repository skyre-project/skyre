// name: MemoryManager_ReleaseStaticBuffer  // src: GUESS (confidence: medium) (frees global pointer via MemoryManager::Deallocate after one-time MM init, then nulls the global)
// sub_1417a49f0: if DAT_143255c58 is set, lazily init the MM singleton once, release the pointer through it, and clear the global.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct Opaque_1417a49f0_v;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* DAT_143255c58;
extern "C" volatile int DAT_14369ac98;

extern "C" void sub_1417a49f0() {
  try {
    Opaque_1417a49f0_v* v = (Opaque_1417a49f0_v*)(g_BookMenu_data);
    if (v) {
      if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
      MemoryManager_Instance_cbuffer.Deallocate(v, false);
      g_BookMenu_data = nullptr;
    }
  } catch (...) {
    throw;
  }
}
