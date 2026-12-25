// name: ReleaseStaticGlobalBuffer  // src: GUESS (confidence: medium) (frees global pointer via MemoryManager::Deallocate after once-init, then nulls it)
// sub_141793dc0: if global ptr set, ensure MM once-init, free it via MM, clear global.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_141793dc0_p;

extern "C" void* DAT_14322fea0;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;


extern "C" void sub_141793dc0() {
  Opaque_141793dc0_p* p = (Opaque_141793dc0_p*)(g_ReleaseStaticGlobalBuffer_93dc0_data);
  if (p) {
    try {
      if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
      MemoryManager_Instance_cbuffer.Deallocate(p, false);
    } catch (...) {
      throw;
    }
    g_ReleaseStaticGlobalBuffer_93dc0_data = 0;
  }
}
