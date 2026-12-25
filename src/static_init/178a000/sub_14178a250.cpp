// name: ReleaseGlobalHolderAndCleanup  // src: GUESS (confidence: low) (guarded release of global holder at DAT_1431e76f0, then two cleanup calls; looks like a static teard)
// Guarded release of the global holder at 0x1431e76f0, then two cleanup calls.
#include "global_names.h"  // global names
extern "C" void* DAT_1431e76f0;
extern "C" unsigned int DAT_1431e7700;

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14178a250() {
  try {
    if (g_BSGraphics_ShutdownPerThreadState_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate(&g_BSGraphics_ShutdownPerThreadState_BSTArrayHeapAllocator);
      g_BSGraphics_ShutdownPerThreadState_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0(&g_BSGraphics_ShutdownPerThreadState_BSTArrayBase);
    BSTArrayHeapAllocator_dtor(&g_BSGraphics_ShutdownPerThreadState_BSTArrayHeapAllocator);
  } catch (...) {
    throw;
  }
}
