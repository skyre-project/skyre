// name: CleanupStaticGlobals  // src: GUESS (confidence: low) (static-init folder; tears down global DAT_1421a3e30 if set, zeroes DAT_1421a3e40, then runs final cl)
// sub_141741d10: if DAT_1421a3e30 is set, run its teardown, zero DAT_1421a3e40, then run the final cleanup.
#include "global_names.h"  // global names
extern "C" void* DAT_1421a3e30;
extern "C" unsigned int DAT_1421a3e40;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_141741d10() {
  try {
    if (g_BGSDynamicPersistenceManager_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate(&g_BGSDynamicPersistenceManager_BSTArrayHeapAllocator);
      g_BGSDynamicPersistenceManager_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0(&g_BGSDynamicPersistenceManager_BSTArrayBase);
    BSTArrayHeapAllocator_dtor(&g_BGSDynamicPersistenceManager_BSTArrayHeapAllocator);
  } catch (...) {
    throw;
  }
}
