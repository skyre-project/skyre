// name: CleanupStaticInitGlobals  // src: GUESS (confidence: low) (conditionally releases DAT_1433d49e8 via holder, zeroes DAT_1433d49f8, then calls two global cleanup)
// sub_1417c17f0: conditional teardown of DAT_1433d49e8/49f8, then calls sub_140ce0ca0 and sub_140ce0f30.
#include "global_names.h"  // global names
extern "C" void* DAT_1433d49e8;
extern "C" unsigned DAT_1433d49f8;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1417c17f0() {
  try {
    if (g_BSLightingShaderProperty_AddToDebugTintTable_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate(&g_BSLightingShaderProperty_AddToDebugTintTable_BSTArrayHeapAllocator);
      g_CleanupStaticInitGlobals_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0(&g_CleanupStaticInitGlobals_BSTArrayBase);
    BSTArrayHeapAllocator_dtor(&g_BSLightingShaderProperty_AddToDebugTintTable_BSTArrayHeapAllocator);
  } catch (...) {
    throw;
  }
}
