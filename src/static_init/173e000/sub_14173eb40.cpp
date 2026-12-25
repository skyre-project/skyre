// name: CleanupStaticHolder  // src: GUESS (confidence: low) (conditionally zeroes DAT_14219e7f8 and tears down the e7e8 holder; static-init folder suggests teard)
// sub_14173eb40: conditionally resets DAT_14219e7f8 and tears down the e7e8 holder.
#include "global_names.h"  // global names
extern "C" long long DAT_14219e7e8;
extern "C" unsigned int DAT_14219e7f8;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14173eb40() {
  try {
    if (LoadedQueuedRefArray) {
      BSTArrayHeapAllocator_Deallocate((void**)&LoadedQueuedRefArray);
      g_TES_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0((void*)&g_TES_BSTArrayBase);
    BSTArrayHeapAllocator_dtor((void*)&LoadedQueuedRefArray);
  } catch (...) {
    throw;
  }
}
