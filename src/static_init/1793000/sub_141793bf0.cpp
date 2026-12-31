// name: ReleaseCachedGlobalBuffer  // src: GUESS (confidence: low) (frees global pointer via MemoryManager::Deallocate after OneTimeInit guard, then nulls it)
// sub_141793bf0: release the cached pointer in qword_14322FF10 via MM singleton, after one-time init check.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct Opaque_141793bf0_p;
extern "C" void* DAT_14322ff10;

extern "C" void sub_141793bf0(void) {
  try {
    Opaque_141793bf0_p* p = (Opaque_141793bf0_p*)(g_ReleaseCachedGlobalBuffer_data);
    if (p) {
      MemoryManager::Instance().Deallocate(p, false);
      g_ReleaseCachedGlobalBuffer_data = 0;
    }
  } catch (...) {
    throw;
  }
}
