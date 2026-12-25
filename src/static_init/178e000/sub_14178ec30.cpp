// name: InitStaticRecordAndUpdate  // src: GUESS (confidence: low) (conditionally re-inits a global record via sub_140ce2900, then calls sub_140ce0ca0; no named callers)
// sub_14178ec30: if (DAT_1420b3660 < 0 || DAT_1420b3668) { sub_140ce2900(&DAT_1420b3660); DAT_1420b36d8 = 0; } sub_140ce0ca0();
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" int DAT_1420b3660;
extern "C" long long DAT_1420b3668;
extern "C" int DAT_1420b36d8;

extern "C" void sub_14178ec30() {
  try {
    if (g_BGSWaterAudio_data < 0 || g_BGSWaterAudio_UpdateExteriorAutoWaterAudio_pPoint3) {
      BSTSmallArrayHeapAllocatorCore_Deallocate(&g_BGSWaterAudio_data);
      g_InitStaticRecordAndUpdate_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0();
  } catch (...) {
    throw;
  }
}
