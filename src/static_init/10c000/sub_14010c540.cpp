// name: DeallocateAndNull  // src: GUESS (confidence: medium) (reads *a1, lazy-inits MM singleton, deallocates pointer, then nulls *a1)
// Releases *a1 through the MM singleton (lazy-init once guard), then nulls *a1 if it was set.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_14010c540(void** pointerSlot /* src: GUESS (medium) */) {
  void* v = *pointerSlot;
  if (v) {
    try {
      if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
      MemoryManager_Instance_cbuffer.Deallocate(v, false);
    } catch (...) {
      throw;
    }
    *pointerSlot = 0;
  }
}
