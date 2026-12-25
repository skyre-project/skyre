// name: ShutdownFreeStaticBuffer  // src: GUESS (confidence: medium) (frees global pointer via MemoryManager::Deallocate, nulls it; runs MM once-init first; static_init f)
// sub_141791610: if g_ptr != null { ensure MM once-init; sub_140cde6a0(mm, g_ptr, false); g_ptr = null; }
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_141791610_p;

extern "C" void* DAT_143210f18;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;


extern "C" void sub_141791610() {
  try {
    Opaque_141791610_p* p = (Opaque_141791610_p*)(g_RefreshSharedStringBuffer_data);
    if (p) {
      if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
      MemoryManager_Instance_cbuffer.Deallocate(p, false);
      g_RefreshSharedStringBuffer_data = 0;
    }
  } catch (...) {
    throw;
  }
}
