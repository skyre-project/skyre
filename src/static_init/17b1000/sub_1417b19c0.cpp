// name: ReleaseStaticGlobals  // src: GUESS (confidence: low) (conditionally releases DAT_1433018b0 via holder, zeroes its counter, then calls two cleanup callees;)
// sub_1417b19c0: conditional release of guard global, then two unconditional callees.
#include "global_names.h"  // global names
extern "C" void* DAT_1433018b0;
extern "C" unsigned int DAT_1433018c0;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1417b19c0() {
  try {
    if (g_CreateTaskGroup_data_2) {
      BSTArrayHeapAllocator_Deallocate(&g_CreateTaskGroup_data_2);
      g_BSFile_Release_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
  } catch (...) {
    throw;
  }
}
