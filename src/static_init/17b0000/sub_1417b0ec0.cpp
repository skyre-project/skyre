// name: ReleaseStaticRecord_17b0ec0  // src: GUESS (confidence: low) (conditionally releases a static record at DAT_1420cc870, then zeroes and cleans up DAT_1420cc8f8; lo)
// sub_1417b0ec0: if (DAT_1420cc870 < 0 || DAT_1420cc878) { release record; DAT_1420cc8f8 = 0; } cleanup(&DAT_1420cc8f8);
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" int DAT_1420cc870;
extern "C" long long DAT_1420cc878;
extern "C" int DAT_1420cc8f8;

extern "C" void sub_1417b0ec0() {
  try {
    if (g_BSXAudio2Audio_data_2 < 0 || g_BSXAudio2Audio_data_3) {
      BSTSmallArrayHeapAllocatorCore_Deallocate(&g_BSXAudio2Audio_data_2);
      g_BSXAudio2Audio_CreateMonitor_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0(&g_BSXAudio2Audio_CreateMonitor_BSTArrayBase);
  } catch (...) {
    throw;
  }
}
