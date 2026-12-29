// name: AtExit_FreeGlobalBlock_143211208  // src: GUESS (confidence: medium) (exit handler: gives the block at 143211208 back to the MemoryManager and clears the pointer)
// Teardown: if global ptr set, run once-guarded sub_140cde810 then sub_140cde6a0(mm,ptr,0) and clear ptr.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_141791b80_p;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_143211208;

extern "C" void sub_141791b80() {
  Opaque_141791b80_p* p = (Opaque_141791b80_p*)(g_strModsStagingPath);
  if (p) {
    try {
      if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
      MemoryManager_Instance_cbuffer.Deallocate(p, false);
    } catch (...) {
      throw;
    }
    g_strModsStagingPath = 0;
  }
}
