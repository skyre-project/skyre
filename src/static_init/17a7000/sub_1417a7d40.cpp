// name: StaticInit_ConditionalResetAndFlush  // src: GUESS (confidence: low) (checks a global state word and flag, conditionally resets a record and a counter, then calls a follo)
// sub_1417a7d40: if (dword_1420BB138 < 0 || qword_1420BB140) { sub_140ce2900(&dword_1420BB138); dword_1420BB168 = 0; } sub_140ce0ca0();
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" int DAT_1420bb138;
extern "C" long long DAT_1420bb140;
extern "C" int DAT_1420bb168;

extern "C" void sub_1417a7d40() {
  try {
    if (g_MagicMenu_data < 0 || g_MagicMenu_data_2) {
      BSTSmallArrayHeapAllocatorCore_Deallocate(&g_MagicMenu_data);
      g_MagicMenu_SaveIndices_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0();
  } catch (...) {
    throw;
  }
}
