// name: BSTimer::~BSTimer  // src: COMMUNITY (CrashLogger; the code agrees: exit-time teardown of the global timer at DAT_1432755f0)
// Clears DAT_143275628, lazily inits the MM singleton, releases the pending pointer DAT_1432755f0 via sub_140cde6a0.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_1417b1040_v;


extern "C" char DAT_143275628;
extern "C" void* DAT_1432755f0;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_1417b1040() {
  try {
    DAT_143275628 = 0;
    Opaque_1417b1040_v* v = (Opaque_1417b1040_v*)(g_appTimer);
    if (MemoryManager_Instance_uiinitFence != 2)
      MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(v, false);
    g_appTimer = nullptr;
  } catch (...) {
    throw;
  }
}
