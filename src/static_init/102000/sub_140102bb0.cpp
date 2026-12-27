// name: InitStaticGlobals_102000  // src: GUESS (confidence: low) (constructs two globals via sub_140ce0cb0/sub_140ce0970, then registers dtor with atexit)
// sub_140102bb0: registers static-object init calls and atexit(dtor) for two globals.
#include "global_names.h"  // global names
extern "C" char DAT_143436270[];
extern "C" char DAT_143436280[];
extern "C" char* BSTArrayHeapAllocator_ctor(char* a) throw(...);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a) throw(...);  // 140ce0970
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c2d90(void);

#include "call_noexcept.h"

extern "C" int sub_140102bb0() {
    CallNoexcept(BSTArrayHeapAllocator_ctor, g_BSCullingProcess_GatherRenderableRoots_BSTArrayHeapAllocator);
    CallNoexcept(BSTArrayBase_ctor, g_AtExit_CullingJobArrays_BSTArrayBase);
    return crt_atexit(dtor_1417c2d90);
}
