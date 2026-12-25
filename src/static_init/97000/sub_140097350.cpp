// name: StaticInit_BSTArray_143220a78  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_141792ff0 for exit; used by MainLoop::SetupJobs sub_14060d740)
// sub_140097350: static initializer thunk; runs two global inits then registers sub_141792ff0 with atexit.
#include "global_names.h"  // global names
extern "C" char DAT_143220a78[];
extern "C" char DAT_143220a88[];
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void sub_141792ff0();

extern "C" int sub_140097350() {
  try {
    BSTArrayHeapAllocator_ctor(g_MainLoop_SetupJobs_BSTArrayHeapAllocator);
    BSTArrayBase_ctor(g_ReinitStaticHolders_BSTArrayBase);
    return crt_atexit(sub_141792ff0);
  } catch (...) {
    throw;
  }
}
