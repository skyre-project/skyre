// name: ReleaseStaticHolderAndCleanup  // src: GUESS (confidence: low) (guarded release of global holder, zeroes counter at b528, then a final cleanup call; static-init tea)
// sub_1417b1c20: guarded holder release, reset counter at b528, then final cleanup call (EH -2 frame via try/catch)
#include "global_names.h"  // global names
extern "C" void* DAT_14331b518;
extern "C" unsigned int DAT_14331b528;
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1417b1c20() {
  try {
    if (g_BSResource_KillSDM_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate((void**)&g_BSResource_KillSDM_BSTArrayHeapAllocator);
      g_BSResource_KillSDM_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0((void*)&g_BSResource_KillSDM_BSTArrayBase);
    BSTArrayHeapAllocator_dtor((void*)&g_BSResource_KillSDM_BSTArrayHeapAllocator);
  } catch (...) {
    throw;
  }
}
