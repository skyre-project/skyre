// name: StaticInit_TeardownHolder  // src: GUESS (confidence: low) (conditionally destroys DAT_14369adb0 holder, zeroes DAT_14369adc0, then calls two cleanup routines)
// Conditionally tears down the DAT_14369adb0 holder, resets DAT_14369adc0, then tail-calls sub_140ce0f30.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_14369adb0;
extern "C" unsigned int DAT_14369adc0;

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_14011d690() {
  try {
    if (g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate(&g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator);
      g_StaticInit_TeardownHolder_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
  } catch (...) {
    throw;
  }
}
