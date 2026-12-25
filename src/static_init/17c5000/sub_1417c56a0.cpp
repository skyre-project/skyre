// name: ReleaseStaticInitResources  // src: GUESS (confidence: low) (conditionally releases global holder and zeroes flag, then calls two teardown helpers; looks like st)
// sub_1417c56a0: if holder (DAT_143436420) is set, release it via sub_140ce0ed0 and zero DAT_143436430; then call sub_140ce0ca0 and sub_140ce0f30.
#include "global_names.h"  // global names
extern "C" void* DAT_143436420;
extern "C" int DAT_143436430;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1417c56a0() {
  try {
    if (g_BSLightingShader_FlushShaderLoads_data) {
      BSTArrayHeapAllocator_Deallocate((void**)&g_BSLightingShader_FlushShaderLoads_data);
      g_BSLightingShader_FlushShaderLoads_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
  } catch (...) {
    throw;
  }
}
