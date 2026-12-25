// name: CleanupStaticGlobals_17b1170  // src: GUESS (confidence: low) (conditionally tears down the DAT_143275768 holder, then calls cleanup routines on two globals; looks)
// sub_1417b1170: conditional holder teardown, then unconditional cleanup calls on the 0x143275768/0x143275778 globals.
#include "global_names.h"  // global names
extern "C" void* DAT_143275768;
extern "C" unsigned DAT_143275778;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1417b1170() {
  try {
    if (g_CleanupStaticGlobals_17b1170_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate(&g_CleanupStaticGlobals_17b1170_BSTArrayHeapAllocator);
      g_Rumble_KillSDM_BSTArrayBase_4 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&g_Rumble_KillSDM_BSTArrayBase_4);
    BSTArrayHeapAllocator_dtor(&g_CleanupStaticGlobals_17b1170_BSTArrayHeapAllocator);
  } catch (...) {
    throw;
  }
}
