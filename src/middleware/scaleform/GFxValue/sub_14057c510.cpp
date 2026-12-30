// name: BNetAccountMenu_OnLoginAnswer  // src: GUESS (confidence: medium) (by the code goes on after the login, shows the EULA, the default e-mail or the error)
// Event dispatcher: routes by id in edx to handler tail-calls (sub_14057c510).
#include "global_names.h"  // global names

namespace {
// Struct_14057c510_DAT_1421a05c8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14057c510_DAT_1421a05c8 {
    unsigned char _pad_0[0x1A0];
    unsigned char menuName[0x8];  // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14057c510_DAT_1421a05c8) == 0x1A8, "Struct_14057c510_DAT_1421a05c8 layout");
}
typedef long long (*tail4_t)(char*, void*, int, void*);

extern "C" void* DAT_1431e0138;
extern "C" void* DAT_1420bb348;
extern "C" void* DAT_1421a05c0;
extern "C" void* DAT_1421a05c8;
extern "C" void (*DAT_143204dd0)(unsigned int);
extern "C" char DAT_143204d09[];
extern "C" char DAT_143204d0b[];
extern "C" char DAT_143204d0c[];
extern "C" char DAT_143204d0d[];
extern "C" char DAT_143204da0[];
extern "C" char DAT_1418efa90[];

extern "C" char BSPlatform_BSBethesdaPlatform_ForceProdEnvironment(void* self, char dl);  // 141253800
extern "C" void BSTArrayRecord0x40_Clear(void* self, char dl);  // 140575e30
extern "C" long long BNetAccountMenu_SetDefaultEmail(void* self);  // 14057d510
extern "C" void BNetLogin_LogOutIfLoggedIn();  // 14060f890
extern "C" long long BNetAccountMenu_ShowLoginPage(unsigned int a);  // 14057d2a0
extern "C" long long BSPlatform_BSBethesdaPlatform_ListUnacceptedLegalDocuments(void* self, void* fn);  // 141253d20
extern "C" char IsLoginError(unsigned int a);  // 140992430
extern "C" long long BNetAccountMenu_OnLoginError(unsigned int a);  // 14057bcb0
extern "C" long long BNetAccountMenu_OnLoginFailedByType(unsigned int a);  // 14057c1b0
extern "C" long long BNetAccountMenu_OnLegalDocuments(long long error, long long a2, long long* srcArr);  // 14057d050
extern "C" void UIMessageQueue_AddMessage(char* self, void* src, int type, void* data);  // 1401b47f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14057c510(long long event /* src: GUESS (low) */, unsigned int errorCode /* src: GUESS (high) */) {
    unsigned int code = errorCode;
    if (errorCode == 0) {
        if (BSPlatform_BSBethesdaPlatform_ForceProdEnvironment(g_pBSPlatform_BSBethesdaPlatform, 1)) {
            BNetLogin_LogOutIfLoggedIn();
            g_BNetAccountMenu_OnLoginAnswer_flag[0] = code;
            return BNetAccountMenu_ShowLoginPage(0);
        }
        void (*fn)(unsigned int) = g_MenuManager_OpenMenuWithCallback_ptr;
        if (!fn)
            goto tail;
        fn(0);
        goto tail;
    }
    if (errorCode == 0x59) {
        g_BNetAccountMenu_OnLoginAnswer_flag_2[0] = 0;
        g_BNetAccountMenu_OnLoginAnswer_flag_3[0] = 0;
        BSTArrayRecord0x40_Clear(g_StaticInit_ScopedSetup_BSTArrayHeapAllocator, 1);
        void* callback[9];
        callback[0] = std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_BSTArray_BSPlatform_BSLegalDocument_BST;
        callback[1] = (void*)BNetAccountMenu_OnLegalDocuments;
        callback[7] = callback;
        long long result = BSPlatform_BSBethesdaPlatform_ListUnacceptedLegalDocuments(g_pBSPlatform_BSBethesdaPlatform, callback);
        if (result != -1)
            return result;
        return BNetAccountMenu_OnLoginError(errorCode - 0x57);
    }
    if (errorCode == 0x5d) {
        g_BNetAccountMenu_OnLoginAnswer_flag_2[0] = 1;
        return BNetAccountMenu_SetDefaultEmail(sDeveloperEmail_Bethesda_net);
    }
    if (errorCode - 0x71 > 1) {
        if (IsLoginError(errorCode))
            return BNetAccountMenu_OnLoginFailedByType(code);
        return BNetAccountMenu_OnLoginError(code);
    }
    {
        void (*fn)(unsigned int) = g_MenuManager_OpenMenuWithCallback_ptr;
        DAT_143204d0d[0] = 1;
        if (fn)
            fn(errorCode);
    }
tail:
    return ((tail4_t)UIMessageQueue_AddMessage)(
        (char*)g_pUIMessageQueue, ((Struct_14057c510_DAT_1421a05c8*)g_pInterfaceStrings)->menuName, 3, 0);
}
