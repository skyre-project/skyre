// name: StaticInitializer_e4000  // src: GUESS (confidence: medium) (calls two init routines on globals, then registers dtor via atexit)
// sub_1400e4da0: static-init thunk; calls two init routines then atexit(dtor_1417b1c20).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_14331b518[];
extern "C" char DAT_14331b528[];
extern "C" void dtor_1417b1c20(void);
extern "C" char* BSTArrayHeapAllocator_ctor(char* a) throw(...);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a) throw(...);  // 140ce0970
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

#include "call_noexcept.h"

extern "C" int sub_1400e4da0(void) {
  CallNoexcept(BSTArrayHeapAllocator_ctor, g_BSResource_KillSDM_BSTArrayHeapAllocator);
  CallNoexcept(BSTArrayBase_ctor, g_BSResource_KillSDM_BSTArrayBase);
  return crt_atexit(dtor_1417b1c20);
}
