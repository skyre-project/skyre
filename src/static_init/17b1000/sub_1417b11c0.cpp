// name: StaticInit_17b1000_Shutdown  // src: GUESS (confidence: low) (releases global holder DAT_143275738, clears DAT_143275748, then calls two cleanup routines; static-)
// sub_1417b11c0: if DAT_143275738 is set, release it via sub_140ce0ed0, clear DAT_143275748, call sub_140ce0ca0; then call sub_140ce0f30.
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void* DAT_143275738;
extern "C" unsigned int DAT_143275748;

extern "C" void sub_1417b11c0() {
  try {
    if (g_Rumble_Update_BSTArrayHeapAllocator_2) {
      BSTArrayHeapAllocator_Deallocate((void**)&g_Rumble_Update_BSTArrayHeapAllocator_2);
      g_Rumble_KillSDM_BSTArrayBase_2 = 0;
      BSTArrayBase_dtor_e0ca0();
    }
    BSTArrayHeapAllocator_dtor();
  } catch (...) {
    throw;
  }
}
