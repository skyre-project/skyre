// name: DeallocateAndNull  // src: GUESS (confidence: medium) (reads *a1, lazy-inits MM singleton, deallocates pointer, then nulls *a1)
// Releases *a1 through the MM singleton (lazy-init once guard), then nulls *a1 if it was set.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names


extern "C" void sub_14010c540(void** pointerSlot /* src: GUESS (medium) */) noexcept {
  void* v = *pointerSlot;
  if (v) {
    try {
      MemoryManager::Instance().Deallocate(v, false);
    } catch (...) {
      throw;
    }
    *pointerSlot = 0;
  }
}
