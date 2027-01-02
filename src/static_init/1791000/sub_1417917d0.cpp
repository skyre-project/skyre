// name: CleanupStaticEntryArray  // src: GUESS (confidence: low) (loops over 0x20-stride global array calling per-entry cleanup, releases holder, zeroes count, then f)
// sub_1417917d0: walk DAT_143210ff0 entries (0x20 stride) calling sub_14010d6a0, release holder, reset count, then final cleanups.
#include "global_names.h"  // global names
#include <windows.h>
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void* DAT_143210ff0;
extern "C" int DAT_143211000;

extern "C" void sub_1417917d0() throw(...) {
  try {
    char* p = (char*)g_pSourceEntry;
    if (p) {
      if (g_MarketplaceDataProducer_Shutdown_BSTArrayBase) {
        size_t n = (unsigned)g_MarketplaceDataProducer_Shutdown_BSTArrayBase;
        do {
          FreeBlockAndNull((void**)p);
          p += 0x20;
          --n;
        } while (n);
      }
      BSTArrayHeapAllocator_Deallocate(&g_pSourceEntry);
      g_MarketplaceDataProducer_Shutdown_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0((void*)&g_MarketplaceDataProducer_Shutdown_BSTArrayBase);
    BSTArrayHeapAllocator_dtor((void*)&g_pSourceEntry);
  } catch (...) {
    throw;
  }
}
