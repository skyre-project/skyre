// name: ShutdownStaticGlobals  // src: GUESS (confidence: low) (guarded teardown of one global holder, then unconditional calls on both globals; looks like a static)
// Guarded teardown of the global holder at 0x1432307A0, then unconditional calls on both globals.
#include "global_names.h"  // global names
extern "C" void* DAT_1432307a0;
extern "C" unsigned int DAT_1432307b0;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_141796ed0() {
  try {
    if (g_Main_DrawWorld_Init_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate((void**)&g_Main_DrawWorld_Init_BSTArrayHeapAllocator);
      g_Main_DrawWorld_Init_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0(&g_Main_DrawWorld_Init_BSTArrayBase);
    BSTArrayHeapAllocator_dtor(&g_Main_DrawWorld_Init_BSTArrayHeapAllocator);
  } catch (...) {
    throw;
  }
}
