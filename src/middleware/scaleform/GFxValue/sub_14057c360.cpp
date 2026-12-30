// name: BNetAccountMenu_LogIn  // src: GUESS (confidence: medium) (starts the login with name and password; returns 0 when one is empty)
// sub_14057c360: BNet login request with credentials and failure UI fallback
#include <stdint.h>
#include "global_names.h"  // global names

struct BSStr;

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void BNetAccountMenu_OnLoginError(unsigned error);  // 14057bcb0
extern "C" void BNetAccountMenu_ShowSpinner(long long text);  // 14057ce90
extern "C" long long BNetAccountMenu_OnLoginEvent(int code);  // 14057d410
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" __int64 BSPlatform_BSBethesdaPlatform_CredentialsAuthenticate(char* self, void* userName, void* password, char* a4);  // 141253010

extern "C" void* vtbl_1418efac8[];
extern "C" char* DAT_1431e0138;
extern "C" unsigned int DAT_143204d10;
extern "C" void** DAT_143204d20;
extern "C" unsigned int DAT_143204d28;
extern "C" char* DAT_143204d30;
extern "C" char DAT_143204d60[];
extern "C" char DAT_143204d70[];

namespace {
struct FuncHolder {
    uint64_t storage[8];
    __forceinline FuncHolder() {
        storage[0] = (uint64_t)vtbl_1418efac8;
        storage[1] = (uint64_t)&BNetAccountMenu_OnLoginEvent;
        storage[7] = (uint64_t)storage;
    }
    __forceinline ~FuncHolder() {}
};

struct GFxVal {
    void* p0;
    uint32_t type;
    uint32_t pad;
    const char* str;
    __forceinline GFxVal() : p0(nullptr), type(4), str("BNET_UNKNOWN_ERROR") {}
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, (int*)str);
        }
    }
};
}  // namespace

extern "C" bool sub_14057c360(const char* user, const char* pass) {
    if (user && *user && pass && *pass) {
        int64_t res;
        {
            FuncHolder fn;
            res = BSPlatform_BSBethesdaPlatform_CredentialsAuthenticate(g_pBSPlatform_BSBethesdaPlatform, (void*)user, (void*)pass, (char*)&fn);
        }
        BSString_Set_0d710((BSStr*)g_LoginMenu_ResetGlobals_pBSStr_2, user, 0);
        BSString_Set_0d710((BSStr*)g_LoginMenu_ResetGlobals_pBSStr_3, pass, 0);
        if (res != -1) {
            BNetAccountMenu_ShowSpinner((long long)"$Logging you in...");
            return true;
        }
        if (g_BNetAccountMenu_OnLoginPlatformError_int) {
            GFxVal val;
            if (g_BNetAccountMenu_OnLoginPlatformError_int) {
                unsigned int flags = g_LoginMenu_ResetGlobals_int & 0x8F;
                if (flags >= 2) {
                    GFxValue_ObjectInterface_Invoke(
                        g_LoginMenu_ResetGlobals_pGFxValue,
                        g_pVObj,
                        0,
                        "ShowLoginScreen_AfterFailure",
                        (char*)&val,
                        1,
                        flags == 8);
                }
            }
        } else {
            BNetAccountMenu_OnLoginError(0x1E);
        }
    }
    return false;
}
