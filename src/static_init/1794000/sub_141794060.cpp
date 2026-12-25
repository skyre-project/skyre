// name: ShutdownGlobalBuffer  // src: GUESS (confidence: low) (frees global pointer via MemoryManager::Deallocate, then nulls it; static_init folder)
// sub_141794060: if global ptr set, lazy-init MM once-guard, free ptr via MM, clear global.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct Opaque_141794060_p;
extern "C" void* DAT_14322fed0;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_141794060() {
  try {
    Opaque_141794060_p* p = (Opaque_141794060_p*)(g_ShutdownGlobalBuffer_data);
    if (p) {
      if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
      MemoryManager_Instance_cbuffer.Deallocate(p, false);
      g_ShutdownGlobalBuffer_data = 0;
    }
  } catch (...) {
    throw;
  }
}
