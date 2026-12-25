// name: StaticInit_FreeGlobalBuffer  // src: GUESS (confidence: low) (frees a global pointer via MemoryManager::Deallocate, then nulls it; purpose of the global unknown)
// sub_1417ae940: if g_ptr != null { ensure MM once-init; sub_140cde6a0(mm, g_ptr, false); g_ptr = null; }
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_1417ae940_p;

extern "C" void* DAT_143259c98;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_1417ae940() {
  try {
    Opaque_1417ae940_p* p = (Opaque_1417ae940_p*)(Papyrus_Message_Show_static_ptr);
    if (p) {
      if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
      MemoryManager_Instance_cbuffer.Deallocate(p, false);
      Papyrus_Message_Show_static_ptr = 0;
    }
  } catch (...) {
    throw;
  }
}
