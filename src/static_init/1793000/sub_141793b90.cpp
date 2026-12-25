// name: StaticDeinit_ReleaseGlobalBlock  // src: GUESS (confidence: medium) (frees global pointer via MemoryManager::Deallocate after OneTimeInit, then nulls it; static_init fol)
// sub_141793b90: if global ptr at 0x14322ff00 is non-null, ensure once-init and release it via MM at 0x14369a810, then clear it.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_141793b90_v;


extern "C" void* DAT_14322ff00;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_141793b90() {
  try {
    Opaque_141793b90_v* v = (Opaque_141793b90_v*)(g_StaticDeinit_ReleaseGlobalBlock_data);
    if (v) {
      if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
      MemoryManager_Instance_cbuffer.Deallocate(v, false);
      g_StaticDeinit_ReleaseGlobalBlock_data = 0;
    }
  } catch (...) {
    throw;
  }
}
