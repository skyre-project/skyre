// name: ShutdownStaticHolder  // src: GUESS (confidence: low) (guarded release of DAT_143230268 with a flag reset, then two cleanup calls; looks like a static tear)
// Guarded teardown of the DAT_143230268 holder, then two cleanup calls (sub_1417943d0).
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void* DAT_143230268;
extern "C" unsigned int DAT_143230278;

extern "C" void sub_1417943d0() {
  try {
    if (CollisionPool) {
      BSTArrayHeapAllocator_Deallocate(&CollisionPool);
      DAT_143230278 = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
  } catch (...) {
    throw;
  }
}
