// name: BNetAccountMenu_ShowLoginPage  // src: GUESS (confidence: medium) (writes GetNewsByDefault and calls ShowNewAccountPage or ShowLoginScreen)
// sub_14057d2a0: sets GetNewsByDefault and invokes ShowNewAccountPage or ShowLoginScreen
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" bool sub_141253660(char* self);

extern "C" const char* DAT_1420b4250;
extern "C" char* DAT_1431e0138;
extern "C" void** DAT_143204d20;
extern "C" unsigned int DAT_143204d28;
extern "C" char* DAT_143204d30;

namespace {
struct GFxVal {
    void* p0;
    unsigned int type;
    unsigned int pad;
    union {
        bool bval;
        const char* sval;
        int* pval;
    };

    __forceinline GFxVal(bool b) : p0(nullptr), type(2) { bval = b; }
    __forceinline GFxVal(const char* s) : p0(nullptr), type(4) { sval = s; }
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, pval);
        }
    }
};
}

extern "C" void sub_14057d2a0(bool newAccount /* src: GUESS (high) */) {
    if ((g_LoginMenu_ResetGlobals_int & 0x8F) < 2)
        return;

    {
        bool news = sub_141253660(g_pBSPlatform_BSBethesdaPlatform);
        GFxVal val(news);
        bool resolve = ((unsigned char)g_LoginMenu_ResetGlobals_int & 0x8F) == 8;
        GFxValue_ObjectInterface_SetMember(g_LoginMenu_ResetGlobals_pGFxValue, g_pVObj, "GetNewsByDefault", &val, resolve);
    }

    if (newAccount) {
        bool resolve = ((unsigned char)g_LoginMenu_ResetGlobals_int & 0x8F) == 8;
        GFxValue_ObjectInterface_Invoke(g_LoginMenu_ResetGlobals_pGFxValue, g_pVObj, 0, "ShowNewAccountPage", nullptr, 0, resolve);
    } else {
        GFxVal val(g_ContentMenu_ShowLoginPage_ptr);
        bool resolve = ((unsigned char)g_LoginMenu_ResetGlobals_int & 0x8F) == 8;
        GFxValue_ObjectInterface_Invoke(g_LoginMenu_ResetGlobals_pGFxValue, g_pVObj, 0, "ShowLoginScreen", (char*)&val, 1, resolve);
    }
}
