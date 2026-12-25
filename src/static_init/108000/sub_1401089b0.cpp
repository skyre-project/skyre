// name: InitStaticGlobals_108000  // src: GUESS (confidence: low) (initializes two globals, builds a 32-element array, then registers atexit teardown)
// sub_1401089b0: static-init thunk; inits two globals, registers array functor, atexit(sub_1417c6430)
#include "global_names.h"  // global names
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void sub_1417c6430(void);
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_143486928[];
extern "C" char DAT_143486938[];

extern "C" int sub_1401089b0() {
  void** f[2];
  try {
    BSTArrayHeapAllocator_ctor(g_Static_Shutdown_data);
    BSTArrayBase_ctor(g_ImageSpaceEffectWaterDisplacement_Render_BSTArrayBase);
    f[0] = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f[1] = (void**)g_Static_Shutdown_data;
    BSTArrayBase_InitialReserve(g_ImageSpaceEffectWaterDisplacement_Render_BSTArrayBase, f, 0x20, 8);
  } catch (...) {
    throw;
  }
  return crt_atexit(sub_1417c6430);
}
