// name: ReleaseStaticBuffer  // src: GUESS (confidence: low) (frees global pointer via MemoryManager::Deallocate after one-time init, then nulls it)
// sub_141791000: if global pointer is non-null, ensure one-time init of the mm singleton, release the pointer via sub_140cde6a0, then null the global.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_141791000_v0;

extern "C" void* DAT_143204d80;


// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141791000() {
  try {
    Opaque_141791000_v0* heapBuf = (Opaque_141791000_v0*)(DAT_143204d80);
    if (heapBuf) {
      MemoryManager::Instance().Deallocate(heapBuf, false);
      DAT_143204d80 = 0;
    }
  } catch (...) {
    throw;
  }
}
