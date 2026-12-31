// name: MemoryManager_Free  // src: GUESS (confidence: medium) (lazy-inits the global manager, then tail-calls Deallocatemm, p, 0 with no other logic)
// sub_140121210 -- MemoryManager::Free(p) convenience wrapper: lazy MM init, then tail-call Free(mm, p, 0).
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct Opaque_140121210_p;

extern "C" void sub_140121210(Opaque_140121210_p* p) {
  MemoryManager::Instance().Deallocate(p, 0);
}
