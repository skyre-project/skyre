// name: InitGlobalHolders  // src: GUESS (confidence: low) (releases a global holder if set, resets a counter, then calls two init helpers on globals; no named )
// sub_1417b10d0: if (DAT_143275750) { sub_140ce0ed0(&DAT_143275750); DAT_143275760 = 0; } then sub_140ce0ca0(&DAT_143275760); sub_140ce0f30(&DAT_143275750);
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void* DAT_143275750;
extern "C" int DAT_143275760;

extern "C" void sub_1417b10d0() {
  try {
    if (g_InitGlobalHolders_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate(&g_InitGlobalHolders_BSTArrayHeapAllocator);
      g_Rumble_KillSDM_BSTArrayBase_3 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&g_Rumble_KillSDM_BSTArrayBase_3);
    BSTArrayHeapAllocator_dtor(&g_InitGlobalHolders_BSTArrayHeapAllocator);
  } catch (...) {
    throw;
  }
}
