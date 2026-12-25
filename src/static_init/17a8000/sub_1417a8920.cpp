// name: StaticInit_ReleaseGlobalHolder  // src: GUESS (confidence: low) (conditionally releases DAT_143258408 via sub_140ce0ed0, zeroes its companion counter, then calls sub)
// sub_1417a8920: if DAT_143258408 is set, release it via sub_140ce0ed0 and zero DAT_143258418; then call sub_140ce0f30 with &DAT_143258408.
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void* DAT_143258408;
extern "C" unsigned int DAT_143258418;

extern "C" void sub_1417a8920() {
  try {
    if (g_MessageBoxMenu_BSTArrayHeapAllocator != 0) {
      BSTArrayHeapAllocator_Deallocate(&g_MessageBoxMenu_BSTArrayHeapAllocator);
      g_MessageBoxMenu_BSTArrayBase = 0;
    }
    BSTArrayHeapAllocator_dtor(&g_MessageBoxMenu_BSTArrayHeapAllocator);
  } catch (...) {
    throw;
  }
}
