// name: StaticInit_InitGlobals_143699BD0  // src: GUESS (confidence: low) (constructs two globals via sub_140ce0cb0/sub_140ce0970, then registers atexit dtor_1417c7360)
// sub_14010a6c0: init two globals via sub_140ce0cb0/sub_140ce0970, then atexit(dtor_1417c7360).
#include "global_names.h"  // global names
extern "C" char DAT_143699bd0[];
extern "C" char DAT_143699be0[];
extern "C" char* BSTArrayBase_ctor(char* a) throw(...);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a) throw(...);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c7360(void);

#include "call_noexcept.h"

extern "C" int sub_14010a6c0(void) {
  CallNoexcept(BSTArrayHeapAllocator_ctor, g_BSGameDataSystemUtility_RegisterUniqueFixedString_BSTArrayHeapAllocator);
  CallNoexcept(BSTArrayBase_ctor, g_BSGameDataSystemUtility_ReleaseRegisteredHandles_BSTArrayBase);
  return crt_atexit(dtor_1417c7360);
}
