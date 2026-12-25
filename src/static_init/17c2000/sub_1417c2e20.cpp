// name: ReinitStaticHolder  // src: GUESS (confidence: low) (releases a guarded global via sub_140ce0ed0, zeroes a dword, then re-initializes both globals; a sta)
// sub_1417c2e20: if guard global is set, release it via sub_140ce0ed0 and zero dword; then call sub_140ce0ca0(&dword) and sub_140ce0f30(&guard).
#include "global_names.h"  // global names
extern "C" void* DAT_1434362a0;
extern "C" unsigned DAT_1434362b0;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1417c2e20() {
  try {
    if (g_pBSCullingProcess) {
      BSTArrayHeapAllocator_Deallocate(&g_pBSCullingProcess);
      g_ReinitStaticHolder_BSTArrayBase_2 = 0;
    }
    reinterpret_cast<void (*)(void*)>(BSTArrayBase_dtor_e0ca0)(&g_ReinitStaticHolder_BSTArrayBase_2);
    reinterpret_cast<void (*)(void*)>(BSTArrayHeapAllocator_dtor)(&g_pBSCullingProcess);
  } catch (...) {
    throw;
  }
}
