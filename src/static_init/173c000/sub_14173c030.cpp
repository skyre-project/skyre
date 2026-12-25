// name: ShutdownStaticGlobals  // src: GUESS (confidence: low) (conditionally destroys global at DAT_14369ae78, zeroes its counter, then calls two cleanup routines)
// sub_14173c030: conditionally tears down the global at DAT_14369ae78 and resets DAT_14369ae88, then calls two cleanup routines.
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void* DAT_14369ae78;
extern "C" unsigned int DAT_14369ae88;

extern "C" void sub_14173c030() {
  try {
    if (g_pEntry_3) {
      BSTArrayHeapAllocator_Deallocate(&g_pEntry_3);
      g_TESFileContainer_KillAll_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
  } catch (...) {
    throw;
  }
}
