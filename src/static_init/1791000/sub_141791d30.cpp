// name: ResetStaticInitRecord  // src: GUESS (confidence: low) (guarded call to sub_140ce2900 on a global record, zeroes a companion global, then calls a nullsub; l)
// Guarded record reset: conditionally calls sub_140ce2900 on DAT_1420b4880, zeroes DAT_1420b4890, then calls nullsub sub_140ce0ca0.
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" char DAT_1420b4880[];
extern "C" char DAT_1420b4888[];
extern "C" char DAT_1420b4890[];

extern "C" void sub_141791d30() {
  try {
    if (*(int*)g_ActorMagicCaster_data_2 < 0 || *(long long*)g_ActorMagicCaster_SetCurrentSpellImpl_data != 0) {
      BSTSmallArrayHeapAllocatorCore_Deallocate((int*)g_ActorMagicCaster_data_2);
      *(int*)g_ActorMagicCaster_LoadHandleList_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0();
  } catch (...) {
    throw;
  }
}
