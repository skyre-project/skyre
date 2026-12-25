// name: MemoryManager_Free  // src: GUESS (confidence: medium) (lazy-inits the global manager, then tail-calls Deallocatemm, p, 0 with no other logic)
// sub_140121210 -- MemoryManager::Free(p) convenience wrapper: lazy MM init, then tail-call Free(mm, p, 0).
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct Opaque_140121210_p;
extern "C" MemoryManager DAT_14369a810;
extern "C" int  DAT_14369ac98;

extern "C" void sub_140121210(Opaque_140121210_p* p) {
  if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
  MemoryManager_Instance_cbuffer.Deallocate(p, 0);
}
