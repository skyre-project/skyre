// name: ShutdownGlobalHolder  // src: GUESS (confidence: low) (conditionally releases holder DAT_143204058, zeroes DAT_143204068, then calls a shared-global releas)
// sub_14178ee50: conditional holder release + zero dword, then shared-global release.
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void* DAT_143204058;
extern "C" unsigned int DAT_143204068;

extern "C" void sub_14178ee50() {
  try {
    if (g_ShutdownGlobalHolder_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate((void**)&g_ShutdownGlobalHolder_BSTArrayHeapAllocator);
      g_ShutdownGlobalHolder_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0(&g_ShutdownGlobalHolder_BSTArrayBase);
    BSTArrayHeapAllocator_dtor((void**)&g_ShutdownGlobalHolder_BSTArrayHeapAllocator);
  } catch (...) {
    throw;
  }
}
