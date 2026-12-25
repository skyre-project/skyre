// name: CleanupStaticHolder  // src: GUESS (confidence: low) (conditionally releases global holder, zeroes counter, then calls finalizer; looks like static teardo)
// sub_1417c5650: conditional release of holder at 0x143436438, reset counter at 0x143436448, then finalize.
#include "global_names.h"  // global names
extern "C" void* DAT_143436438;
extern "C" unsigned int DAT_143436448;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1417c5650() {
  try {
    if (g_CleanupStaticHolder_data) {
      BSTArrayHeapAllocator_Deallocate(&g_CleanupStaticHolder_data);
      g_BSLightingShader_FlushShaderLoads_BSTArrayBase_2 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&g_BSLightingShader_FlushShaderLoads_BSTArrayBase_2);
    BSTArrayHeapAllocator_dtor();
  } catch (...) {
    throw;
  }
}
