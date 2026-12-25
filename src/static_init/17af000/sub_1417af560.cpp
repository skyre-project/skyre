// name: ReleaseStaticHolder_17af560  // src: GUESS (confidence: low) (conditionally releases global holder DAT_14325a1e8, resets flag DAT_14325a1f8, then runs two cleanup)
// sub_1417af560: guarded release of DAT_14325a1e8 / reset DAT_14325a1f8, then two cleanup calls.
#include "global_names.h"  // global names
extern "C" void* DAT_14325a1e8;
extern "C" unsigned DAT_14325a1f8;
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1417af560() {
  try {
    if (g_pLookupPair) {
      BSTArrayHeapAllocator_Deallocate(&g_pLookupPair);
      g_ClearLookupTable_BSTArrayBase = 0;
    }
    reinterpret_cast<void (*)(void*)>(BSTArrayBase_dtor_e0ca0)(&g_ClearLookupTable_BSTArrayBase);
    reinterpret_cast<void (*)(void*)>(BSTArrayHeapAllocator_dtor)(&g_pLookupPair);
  } catch (...) {
    throw;
  }
}
