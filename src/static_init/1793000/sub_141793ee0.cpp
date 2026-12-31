// name: ReleaseGlobalMMBuffer  // src: GUESS (confidence: medium) (frees global pointer via MemoryManager::Deallocate, nulls it, guarded by one-time init)
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct Opaque_141793ee0_p;
extern "C" void* DAT_14322ff30;

// Releases the global MM-allocated pointer (lazy-init MM singleton guard, then free and clear).
extern "C" void sub_141793ee0() {
  try {
    Opaque_141793ee0_p* p = (Opaque_141793ee0_p*)(g_ReleaseGlobalMMBuffer_93ee0_data);
    if (p) {
      MemoryManager::Instance().Deallocate(p, false);
      g_ReleaseGlobalMMBuffer_93ee0_data = 0;
    }
  } catch (...) {
    throw;
  }
}
