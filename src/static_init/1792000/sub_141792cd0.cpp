// name: ReleaseStaticBuffer  // src: GUESS (confidence: medium) (frees global pointer via MemoryManager::Deallocate after OneTimeInit, then nulls it; looks like stat)
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_141792cd0_p;

extern "C" void* DAT_1432207c8;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_141792cd0() {
  try {
    Opaque_141792cd0_p* p = (Opaque_141792cd0_p*)(g_ReleaseStaticBuffer_92cd0_data);
    if (p) {
      if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
      MemoryManager_Instance_cbuffer.Deallocate(p, false);
      g_ReleaseStaticBuffer_92cd0_data = 0;
    }
  } catch (...) {
    throw;
  }
}
