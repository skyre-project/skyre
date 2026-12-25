// name: Static_Shutdown  // src: GUESS (confidence: low) (releases a global holder, zeroes a counter, then calls two teardown routines)
// sub_1417c6430: if holder set, release it via sub_140ce0ed0 and clear counter; then call sub_140ce0ca0 and sub_140ce0f30.
#include "global_names.h"  // global names
extern "C" void* DAT_143486928;
extern "C" unsigned int DAT_143486938;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1417c6430() {
  try {
    if (g_Static_Shutdown_data) {
      BSTArrayHeapAllocator_Deallocate((void**)&g_Static_Shutdown_data);
      g_ImageSpaceEffectWaterDisplacement_Render_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
  } catch (...) {
    throw;
  }
}
