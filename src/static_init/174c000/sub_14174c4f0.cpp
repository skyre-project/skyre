// name: ShutdownStaticData  // src: GUESS (confidence: low) (conditionally releases a global holder, clears a flag, then calls two static teardown/setup routines)
// sub_14174c4f0: if qword_1431E0780 set, call sub_140ce0ed0 and clear dword_1431E0790; then call sub_140ce0ca0 and sub_140ce0f30.
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void* DAT_1431e0780;
extern "C" int DAT_1431e0790;

extern "C" void sub_14174c4f0() {
  try {
    if (g_TESQuest_FillRefAlias_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate((void**)&g_TESQuest_FillRefAlias_BSTArrayHeapAllocator);
      g_ShutdownStaticEntryTable_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0(&g_ShutdownStaticEntryTable_BSTArrayBase);
    BSTArrayHeapAllocator_dtor(&g_TESQuest_FillRefAlias_BSTArrayHeapAllocator);
  } catch (...) {
    throw;
  }
}
