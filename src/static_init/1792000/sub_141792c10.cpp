// name: Static_ReleaseGlobalObject  // src: GUESS (confidence: medium) (Checks a global pointer, runs once-guarded MemoryManager init, deallocates the object, clears the gl)
// sub_141792c10: if the global object pointer is set, run the once-guarded init on the MM singleton, release the pointer, and clear the global.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct Opaque_141792c10_v0;
extern "C" void* DAT_1432207d8;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141792c10() {
  try {
    Opaque_141792c10_v0* globalBuf = (Opaque_141792c10_v0*)(g_Static_ReleaseGlobalObject_data);
    if (globalBuf) {
      if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
      MemoryManager_Instance_cbuffer.Deallocate(globalBuf, false);
      g_Static_ReleaseGlobalObject_data = 0;
    }
  } catch (...) {
    throw;
  }
}
