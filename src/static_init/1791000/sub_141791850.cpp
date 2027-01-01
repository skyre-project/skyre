// name: DestroyGlobalEntryArray  // src: GUESS (confidence: low) (loops over 0x20-byte entries of a global array calling a per-entry cleanup, then resets the count an)
// sub_141791850: drain global array at DAT_143211008 (count DAT_143211018), then run cleanup calls
#include "global_names.h"  // global names
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void* DAT_143211008;
extern "C" int DAT_143211018;

extern "C" void sub_141791850() throw(...) {
  try {
    char* p = (char*)g_DownloadQueue_Update_BSTArrayHeapAllocator;
    if (p) {
      if (g_MarketplaceDataProducer_Shutdown_BSTArrayBase_2) {
        size_t n = (unsigned)g_MarketplaceDataProducer_Shutdown_BSTArrayBase_2;
        do {
          FreeBlockAndNull((void**)p);
          p += 0x20;
          --n;
        } while (n);
      }
      BSTArrayHeapAllocator_Deallocate(&g_DownloadQueue_Update_BSTArrayHeapAllocator);
      g_MarketplaceDataProducer_Shutdown_BSTArrayBase_2 = 0;
    }
    BSTArrayBase_dtor_e0ca0((void*)&g_MarketplaceDataProducer_Shutdown_BSTArrayBase_2);
    BSTArrayHeapAllocator_dtor((void*)&g_DownloadQueue_Update_BSTArrayHeapAllocator);
  } catch (...) {
    throw;
  }
}
