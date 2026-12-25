// name: ResetAndInitCachedRecord  // src: GUESS (confidence: low) (conditionally resets a global record and its flag, then unconditionally calls a helper on another gl)
// sub_1417b4ff0: conditional reset of dword_1420D2430 callee, then unconditional sub_140ce0ca0(&DAT_1420d24d8).
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" int DAT_1420d2430;
extern "C" long long DAT_1420d2438;
extern "C" int DAT_1420d24d8;

extern "C" void sub_1417b4ff0() {
  try {
    if (g_bhkCharProxyController_data < 0 || g_bhkCharProxyController_data_2 != 0) {
      BSTSmallArrayHeapAllocatorCore_Deallocate(&g_bhkCharProxyController_data);
      g_bhkCharProxyController_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0(&g_bhkCharProxyController_BSTArrayBase);
  } catch (...) {
    throw;
  }
}
