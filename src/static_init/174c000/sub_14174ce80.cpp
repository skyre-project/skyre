// name: ReleaseStaticGlobalBuffer  // src: GUESS (confidence: medium) (frees MM-allocated global pointer if set, runs once-init first, then clears it)
// Conditionally tears down the MM-held global pointer (once-init, release, clear).
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct Opaque_14174ce80_v0;
extern "C" void* DAT_1431e0a20;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;


// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14174ce80() {
  try {
    Opaque_14174ce80_v0* cellBuf = (Opaque_14174ce80_v0*)(DAT_1431e0a20);
    if (cellBuf) {
      if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
      MemoryManager_Instance_cbuffer.Deallocate(cellBuf, false);
      DAT_1431e0a20 = 0;
    }
  } catch (...) {
    throw;
  }
}
