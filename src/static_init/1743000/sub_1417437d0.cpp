// name: ShutdownGlobalBuffer  // src: GUESS (confidence: low) (frees DAT_1431a42e0 via MemoryManager::Deallocate after OneTimeInit, then nulls it)
// Releases the global pointer DAT_1431a42e0 via the MM allocator after one-time init.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct Opaque_1417437d0_rbx;
extern "C" void* DAT_1431a42e0;

extern "C" void sub_1417437d0() {
  try {
    Opaque_1417437d0_rbx* rbx = (Opaque_1417437d0_rbx*)(DAT_1431a42e0);
    if (rbx) {
      MemoryManager::Instance().Deallocate(rbx, false);
      DAT_1431a42e0 = 0;
    }
  } catch (...) {
    throw;
  }
}
