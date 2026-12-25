// name: ResetStaticHolderAndReinit  // src: GUESS (confidence: low) (conditionally releases global holder via sub_140ce0ed0, zeroes DAT_1431e1138, then re-invokes two in)
// sub_141789080: conditionally release holder at 1431e1128, zero 1431e1138, then call sub_140ce0ca0 and sub_140ce0f30.
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void* DAT_1431e1128;
extern "C" unsigned int DAT_1431e1138;

extern "C" void sub_141789080() {
  try {
    if (g_BSFaceGenAnimationData_ClearEntryArray_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate((void**)&g_BSFaceGenAnimationData_ClearEntryArray_BSTArrayHeapAllocator);
      g_BSFaceGenAnimationData_ClearEntryArray_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0((void*)&g_BSFaceGenAnimationData_ClearEntryArray_BSTArrayBase);
    BSTArrayHeapAllocator_dtor((void*)&g_BSFaceGenAnimationData_ClearEntryArray_BSTArrayHeapAllocator);
  } catch (...) {
    throw;
  }
}
