// name: Static_Shutdown  // src: GUESS (confidence: low) (conditionally releases global DAT_1421a3f08, clears its flag, then runs a final cleanup; no named ca)
// Guarded teardown: if DAT_1421a3f08 is set, release it, clear DAT_1421a3f18 and run sub_140ce0ca0; then always run sub_140ce0f30.
#include "global_names.h"  // global names
extern "C" void* DAT_1421a3f08;
extern "C" unsigned DAT_1421a3f18;

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_141742460() {
  try {
    if (g_CollectNodeStatistics_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate((void**)&g_CollectNodeStatistics_BSTArrayHeapAllocator);
      g_Static_Shutdown_BSTArrayBase = 0;
      BSTArrayBase_dtor_e0ca0();
    }
    BSTArrayHeapAllocator_dtor();
  } catch (...) {
    throw;
  }
}
