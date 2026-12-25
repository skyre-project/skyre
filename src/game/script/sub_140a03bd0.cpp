// name: Script_LazyInitGlobal  // src: GUESS (confidence: low) (null-checks DAT_143259048, assigns it once from sub_1409c1c40DAT_143259ad0; pure lazy singleton init)
// Lazy one-time init of global DAT_143259048 via sub_1409c1c40(&DAT_143259ad0).
#include "global_names.h"  // global names
extern "C" void* sub_1409c1c40(void* p);
extern "C" char DAT_143259ad0[];
extern "C" void* DAT_143259048;

extern "C" void sub_140a03bd0(void) {
    if (!GameScript_PathingCallbackMgr_pInstance) {
        GameScript_PathingCallbackMgr_pInstance = sub_1409c1c40(g_SkyrimScript_PathingCallbackMgr);
    }
}
