// name: CleanupStaticEntryArray  // src: GUESS (confidence: low) (loops over 0x20-stride global array calling per-entry cleanup, releases holder, zeroes count, then f)
// sub_1417917d0: walk DAT_143210ff0 entries (0x20 stride) calling sub_14010d6a0, release holder, reset count, then final cleanups.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143210ff0;
extern "C" unsigned int DAT_143211000;

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1417917d0() {
  try {
    void** p = (void**)g_pSourceEntry;
    if (p) {
      unsigned int n = g_MarketplaceDataProducer_Shutdown_BSTArrayBase;
      if (n) {
        do {
          FreeBlockAndNull(p);
          p += 4;
          --n;
        } while (n);
      }
      BSTArrayHeapAllocator_Deallocate((void**)&g_pSourceEntry);
      g_MarketplaceDataProducer_Shutdown_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0((void*)&g_MarketplaceDataProducer_Shutdown_BSTArrayBase);
    BSTArrayHeapAllocator_dtor();
  } catch (...) {
    throw;
  }
}
