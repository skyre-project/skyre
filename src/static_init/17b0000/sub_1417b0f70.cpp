// name: InitGuardedStaticGlobal  // src: GUESS (confidence: low) (guard-checked once-init of DAT_1420cc938, resets DAT_1420cc968, then calls sub_140ce0ca0 on it)
// sub_1417b0f70: if (dword_1420CC938 < 0 || qword_1420CC940) { sub_140ce2900(&dword_1420CC938); dword_1420CC968 = 0; } sub_140ce0ca0(&dword_1420CC968);
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" int DAT_1420cc938;
extern "C" long long DAT_1420cc940;
extern "C" int DAT_1420cc968;

extern "C" void sub_1417b0f70() {
  try {
    if (g_RegisterFuzFileExtension_data < 0 || g_BSXAudio2DataSrc_DoQueuedSyncOpen_data) {
      BSTSmallArrayHeapAllocatorCore_Deallocate(&g_RegisterFuzFileExtension_data);
      g_InitGuardedStaticGlobal_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0(&g_InitGuardedStaticGlobal_BSTArrayBase);
  } catch (...) {
    throw;
  }
}
