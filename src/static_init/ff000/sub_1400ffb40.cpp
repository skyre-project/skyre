// name: InitStaticGlobals_ff000  // src: GUESS (confidence: medium) (runs two global-object init calls, then registers dtor via atexit static initializer shape)
// sub_1400ffb40: static-init thunk; runs two init calls, registers atexit teardown (tail jmp).
#include "global_names.h"  // global names
extern "C" char* BSTArrayBase_ctor(char* a) throw(...);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a) throw(...);  // 140ce0cb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c10f0(void);
extern "C" char DAT_1433d3e80[];
extern "C" char DAT_1433d3e90[];

#include "call_noexcept.h"

extern "C" int sub_1400ffb40(void) {
    CallNoexcept(BSTArrayHeapAllocator_ctor, g_pElem);
    CallNoexcept(BSTArrayBase_ctor, g_ProcessPendingHandleQueue_BSTArrayBase);
    return crt_atexit(&dtor_1417c10f0);
}
