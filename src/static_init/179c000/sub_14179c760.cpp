// name: ShutdownStaticGlobals  // src: GUESS (confidence: low) (conditionally releases DAT_143244ca8, zeroes its paired count, then runs two cleanup calls; looks li)
// sub_14179c760: conditional release of DAT_143244ca8 (+ zero DAT_143244cb8), then two cleanup calls.
#include "global_names.h"  // global names
extern "C" void* DAT_143244ca8;
extern "C" unsigned int DAT_143244cb8;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14179c760() {
  try {
    if (g_TargetLockList_data) {
      BSTArrayHeapAllocator_Deallocate((void**)&g_TargetLockList_data);
      g_TargetLockList_count = 0;
    }
    BSTArrayBase_dtor_e0ca0((void*)&g_TargetLockList_count);
    BSTArrayHeapAllocator_dtor((void*)&g_TargetLockList_data);
  } catch (...) {
    throw;
  }
}
