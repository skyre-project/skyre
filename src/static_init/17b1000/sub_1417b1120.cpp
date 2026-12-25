// name: ReinitGlobalHolder  // src: GUESS (confidence: low) (releases global holder if set, zeroes flag, then re-calls init-style functions on the same globals)
// sub_1417b1120: conditional release of 0x143275720 holder, reset dword 0x143275730, then calls sub_140ce0ca0/sub_140ce0f30.
#include "global_names.h"  // global names
extern "C" void* DAT_143275720;
extern "C" int DAT_143275730;

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1417b1120() {
  try {
    if (g_Rumble_Update_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate((void**)&g_Rumble_Update_BSTArrayHeapAllocator);
      g_Rumble_KillSDM_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0(&g_Rumble_KillSDM_BSTArrayBase);
    BSTArrayHeapAllocator_dtor((void**)&g_Rumble_Update_BSTArrayHeapAllocator);
  } catch (...) {
    throw;
  }
}
