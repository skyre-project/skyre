// name: ReleaseStaticBuffer  // src: GUESS (confidence: low) (frees global pointer via MM Deallocate after lazy OneTimeInit, then nulls it)
// Frees the global pointer DAT_1432111f8 through the MM allocator (lazy-init guarded), then clears it.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct Opaque_141791be0_p;
extern "C" void* DAT_1432111f8;

extern "C" void sub_141791be0() {
  Opaque_141791be0_p* p = (Opaque_141791be0_p*)(g_ReleaseStaticBuffer_pBSStr);
  if (p) {
    MemoryManager::Instance().Deallocate(p, false);
    g_ReleaseStaticBuffer_pBSStr = 0;
  }
}
