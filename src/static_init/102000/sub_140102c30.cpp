// name: InitStaticGlobals_102000  // src: GUESS (confidence: medium) (constructs two globals via sub_140ce0cb0/sub_140ce0970, then registers dtor with atexit)
// sub_140102c30: static-init thunk; constructs two globals and registers their atexit dtor.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1434362a0[];
extern "C" char DAT_1434362b0[];
extern "C" void dtor_1417c2e20(void);
extern "C" char* BSTArrayBase_ctor(char* a) throw(...);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a) throw(...);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

#include "call_noexcept.h"

extern "C" int sub_140102c30() {
  CallNoexcept(BSTArrayHeapAllocator_ctor, g_pBSCullingProcess);
  CallNoexcept(BSTArrayBase_ctor, g_ReinitStaticHolder_BSTArrayBase_2);
  return crt_atexit(dtor_1417c2e20);
}
