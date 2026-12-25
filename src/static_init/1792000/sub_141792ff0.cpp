// name: ReinitStaticHolders  // src: GUESS (confidence: low) (releases holder DAT_143220a78 if set, zeroes DAT_143220a88, then calls two init/register helpers on )
// sub_141792ff0: if (g78) { ed0(&g78); g88 = 0; } ca0(&g88); f30(&g78);
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void* DAT_143220a78;
extern "C" unsigned int DAT_143220a88;

extern "C" void sub_141792ff0() {
  try {
    if (g_MainLoop_SetupJobs_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate(&g_MainLoop_SetupJobs_BSTArrayHeapAllocator);
      g_ReinitStaticHolders_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0(&g_ReinitStaticHolders_BSTArrayBase);
    BSTArrayHeapAllocator_dtor(&g_MainLoop_SetupJobs_BSTArrayHeapAllocator);
  } catch (...) {
    throw;
  }
}
