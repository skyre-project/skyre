// name: BNetAccountMenu_OnLoginPlatformError  // src: GUESS (confidence: medium) (keeps the code and, when not 0, calls ShowLoginScreen_AfterFailure with BNET_UNKNOWN_ERROR)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14057c7a0: store login error code; if flagged, notify login screen; return (code == 0).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" int DAT_143204d10;
extern "C" unsigned int DAT_143204d28;
extern "C" void* DAT_143204d20;
extern "C" void* DAT_143204d30;

extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

namespace {
struct Rec {
    long long a;
    int b;
    int pad;
    const char* c;
};
}

extern "C" bool sub_14057c7a0(int platformError /* src: GUESS (medium) */) {
    try {
        Rec r;
        r.a = 0;
        r.b = 4;
        r.c = "BNET_UNKNOWN_ERROR";
        g_BNetAccountMenu_OnLoginPlatformError_int = platformError;
        if (platformError) {
            unsigned int valueType = g_LoginMenu_ResetGlobals_int & 0x8f;
            if (valueType >= 2) {
                GFxValue_ObjectInterface_Invoke((void**)g_LoginMenu_ResetGlobals_pGFxValue, (char*)g_pVObj, 0,
                                                "ShowLoginScreen_AfterFailure", (char*)&r, 1,
                                                valueType == 8);
            }
        }
        bool res = g_BNetAccountMenu_OnLoginPlatformError_int == 0;
        if ((unsigned char)(r.b >> 6) & 1)
            GFxValue_ObjectInterface_ObjectRelease((void*)r.a, (char*)&r, (int*)r.c);
        return res;
    } catch (...) {
        throw;
    }
}
