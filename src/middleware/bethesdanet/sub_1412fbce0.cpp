// name: bnet::Library::Destroy  // src: GUESS (confidence: medium) (shutdown of global callback slot (DAT_608/610); returns 1 if unset, else callee result or 0)
// sub_1412fbce0: shutdown of global callback slot (DAT_608/610); returns 1 if unset, else callee result or 0.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int bnet_Library_Shutdown(void* a);  // 1412fbd80
extern "C" char* sub_14128aa20(char* a);
extern "C" void* DAT_143356608;
extern "C" void* DAT_143356610;
extern "C" char DAT_143356600;
extern "C" char DAT_143356360;
extern "C" char DAT_143356368[];

extern "C" int sub_1412fbce0() {
    if (!g_bnet_Library_Create_ptr)
        return 1;
    int r = bnet_Library_Shutdown(g_bnet_Library_Create_ptr);
    if (r)
        return r;
    void (*fn)(void*) = (void (*)(void*))g_bnet_Library_pfnDelete;
    if (fn)
        fn(g_bnet_Library_Create_ptr);
    fn = (void (*)(void*))g_bnet_Library_pfnDelete;
    g_bnet_Library_pfnDelete = 0;
    g_bnet_Library_Create_ptr = 0;
    if (fn) {
        fn(0);
        fn(0);
    }
    _InterlockedExchange8(&g_bnet_Library_bCreated, 0);
    sub_14128aa20(g_bnet_ModDetails_dtor_pItem);
    g_bnet_bAllocatorSet = 0;
    return 0;
}
