// name: ShutdownGuardedStatics  // src: GUESS (confidence: low) (three guarded globals each torn down via ed0/ca0/f30 calls, no named callers)
// sub_14179ba20: resets three guarded globals via ed0/ca0/f30 teardown calls.
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long DAT_143245040;
extern "C" long long DAT_143245028;
extern "C" long long DAT_143245010;
extern "C" unsigned int DAT_143245050;
extern "C" unsigned int DAT_143245038;
extern "C" unsigned int DAT_143245020;

extern "C" void sub_14179ba20() {
  try {
    if (DAT_143245040) {
      BSTArrayHeapAllocator_Deallocate((void**)&DAT_143245040);
      DAT_143245050 = 0;
      BSTArrayBase_dtor_e0ca0(&DAT_143245050);
    }
    BSTArrayHeapAllocator_dtor(&DAT_143245040);
    if (DAT_143245028) {
      BSTArrayHeapAllocator_Deallocate((void**)&DAT_143245028);
      DAT_143245038 = 0;
      BSTArrayBase_dtor_e0ca0(&DAT_143245038);
    }
    BSTArrayHeapAllocator_dtor(&DAT_143245028);
    if (PlayerCharacter_GetSwingTrackerStatics_static_data) {
      BSTArrayHeapAllocator_Deallocate((void**)&PlayerCharacter_GetSwingTrackerStatics_static_data);
      DAT_143245020 = 0;
      BSTArrayBase_dtor_e0ca0(&DAT_143245020);
    }
    BSTArrayHeapAllocator_dtor(&PlayerCharacter_GetSwingTrackerStatics_static_data);
  } catch (...) {
    throw;
  }
}
