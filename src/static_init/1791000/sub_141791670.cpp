// name: ShutdownGlobalObject  // src: GUESS (confidence: medium) (frees global DAT_143210f50 via MemoryManager::Deallocate, once-init guarded, then nulls it)
// sub_141791670: release global object at DAT_143210f50 via MM (once-init guarded), then clear it
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_141791670_v;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_143210f50;

extern "C" void sub_141791670() {
  try {
    Opaque_141791670_v* v = (Opaque_141791670_v*)(g_InitializeGlobalState_data);
    if (v) {
      if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
      MemoryManager_Instance_cbuffer.Deallocate(v, false);
      g_InitializeGlobalState_data = nullptr;
    }
  } catch (...) {
    throw;
  }
}
