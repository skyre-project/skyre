// name: CleanupStaticEntry  // src: GUESS (confidence: low) (frees *a1 via MemoryManager::Deallocate, then unregisters a1+2 global; looks like static teardown)
// sub_140126d90: once-init sub_140cde810 if needed, call sub_140cde6a0(mm, *a1, 0), then tail-call sub_1415d4d00(a1+2).
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
extern "C" void ReleaseMenuTexture(void** slot);  // 1415d4d00

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140126d90(void** a1) {
  try {
    void* buffer = *a1;
    MemoryManager::Instance().Deallocate(buffer, false);
    return ReleaseMenuTexture(a1 + 2);
  } catch (...) {
    throw;
  }
}
