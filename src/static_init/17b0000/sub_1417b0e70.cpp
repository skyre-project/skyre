// name: InitStaticGlobals_17b0e70  // src: GUESS (confidence: low) (guards on DAT_1420cc7e0/cc7e8, calls sub_140ce2900 to init, then sub_140ce0ca0 on DAT_1420cc868; sta)
// sub_1417b0e70: if (dword_1420CC7E0 < 0 || qword_1420CC7E8) { sub_140ce2900(&dword_1420CC7E0); dword_1420CC868 = 0; } sub_140ce0ca0(&dword_1420CC868);
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" int DAT_1420cc7e0;
extern "C" long long DAT_1420cc7e8;
extern "C" int DAT_1420cc868;

extern "C" void sub_1417b0e70() {
  try {
    if (g_BSXAudio2Audio_data < 0 || g_pMonitorAPO) {
      BSTSmallArrayHeapAllocatorCore_Deallocate(&g_BSXAudio2Audio_data);
      g_BSXAudio2Audio_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0(&g_BSXAudio2Audio_BSTArrayBase);
  } catch (...) {
    throw;
  }
}
