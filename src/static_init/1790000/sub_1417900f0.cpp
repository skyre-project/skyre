// name: ShutdownStaticData  // src: GUESS (confidence: low) (conditionally releases global holder, zeroes its counter, then runs two cleanup calls)
// sub_1417900f0: conditional release of DAT_1432045d8 (clears DAT_1432045e8), then cleanup calls.
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void* DAT_1432045d8;
extern "C" unsigned int DAT_1432045e8;

extern "C" void sub_1417900f0() {
  try {
    if (g_AnimationSetDataSingleton_ctor_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate(&g_AnimationSetDataSingleton_ctor_BSTArrayHeapAllocator);
      g_ShutdownStaticData_BSTArrayBase_2 = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
  } catch (...) {
    throw;
  }
}
