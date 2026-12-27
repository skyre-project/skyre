// name: StaticInitializer_e4000  // src: GUESS (confidence: low) (constructs two globals, then registers a dtor via atexit; no class owner)
// sub_1400e40a0: static-init thunk; constructs two globals and registers the dtor via atexit.
#include "global_names.h"  // global names
extern "C" char DAT_143275750[];
extern "C" char DAT_143275760[];
extern "C" void sub_1417b10d0(void);
extern "C" char* BSTArrayBase_ctor(char* a) throw(...);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a) throw(...);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

#include "call_noexcept.h"

extern "C" int sub_1400e40a0() {
    CallNoexcept(BSTArrayHeapAllocator_ctor, g_InitGlobalHolders_BSTArrayHeapAllocator);
    CallNoexcept(BSTArrayBase_ctor, g_Rumble_KillSDM_BSTArrayBase_3);
    return crt_atexit(sub_1417b10d0);
}
