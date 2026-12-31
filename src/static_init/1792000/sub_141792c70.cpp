// name: ReleaseStaticCachedPointer  // src: GUESS (confidence: medium) (frees global DAT_1432207b8 via MemoryManager::Deallocate after OneTimeInit; static_init folder clean)
// Releases the cached pointer in DAT_1432207b8 via the MM singleton, after once-init.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_141792c70_p;

extern "C" void* DAT_1432207b8;


extern "C" void sub_141792c70() {
  try {
    Opaque_141792c70_p* p = (Opaque_141792c70_p*)(g_ReleaseStaticCachedPointer_data);
    if (p) {
      MemoryManager::Instance().Deallocate(p, false);
      g_ReleaseStaticCachedPointer_data = 0;
    }
  } catch (...) {
    throw;
  }
}
