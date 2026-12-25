// name: ReleaseStaticGlobals_179ac40  // src: GUESS (confidence: low) (guarded release of two globals, zeroes one, then runs a final cleanup call; likely a static teardown)
// sub_14179ac40: guarded release of DAT_143244cd8 / DAT_143244ce8, then final cleanup call.
#include "global_names.h"  // global names
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void* DAT_143244cd8;
extern "C" unsigned int DAT_143244ce8;

extern "C" void sub_14179ac40() {
  try {
    if (g_ActivateChoiceMenuCallbackFunctor_Run_data) {
      BSTArrayHeapAllocator_Deallocate(&g_ActivateChoiceMenuCallbackFunctor_Run_data);
      g_ActivateChoiceMenuCallbackFunctor_Run_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0((void*)&g_ActivateChoiceMenuCallbackFunctor_Run_BSTArrayBase);
    BSTArrayHeapAllocator_dtor((void*)&g_ActivateChoiceMenuCallbackFunctor_Run_data);
  } catch (...) {
    throw;
  }
}
