// name: BNetAccountMenu_OnLoginEvent  // src: GUESS (confidence: medium) (for code 0 closes the menu as done, for 0x59 loads the EULA, else goes on by the code)
// locals: src: GUESS (confidence: medium) (named from their use)
// Dispatcher: one-shot init when code==0 then tail-dispatch to sub_1401b47f0; code 0x59 loads EULA; else tail to sub_14057c1b0.
#include "types/BSWin32SystemUtility.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void UIMessageQueue_AddMessage(char* self, void* src, int type, void* data);  // 1401b47f0
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" void BSSystemUtility_CallVirtualSlot17(void*** a);  // 141599430
extern "C" long long BNetAccountMenu_OnLegalDocuments(long long error, long long a2, long long* srcArr);  // 14057d050
extern "C" void BNetAccountMenu_BeginLogin();  // 14057d680
extern "C" void BNetAccountMenu_ShowSpinner(const char* s);  // 14057ce90
extern "C" void BSTArrayRecord0x40_Clear(void* self, bool flag);  // 140575e30
extern "C" __int64 BSPlatform_BSBethesdaPlatform_ListUnacceptedLegalDocuments(char* self, char* a2);  // 141253d20
extern "C" long long BNetAccountMenu_OnLoginError(unsigned int error);  // 14057bcb0
extern "C" long long BNetAccountMenu_OnLoginFailedByType(unsigned int code);  // 14057c1b0

extern "C" char str_1418eecb0[];
extern "C" char DAT_1418efa90[];
extern "C" char DAT_143204da0[];
extern "C" void* DAT_1431e0138;
extern "C" char DAT_143204d0a;
extern "C" char DAT_143204d09;
extern "C" char DAT_143204d0c;
extern "C" char DAT_143204d0b;
extern "C" void (*DAT_143204dd0)(int);
extern "C" char* DAT_1421a05c8;
extern "C" char* DAT_1421a05c0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14057d410(int code /* src: GUESS (medium) */) {
    if (code == 0) {
        if (!g_BNetAccountMenu_OnSteamLoginAnswer_flag && g_BNetAccountMenu_OnLoginAnswer_flag) {
            g_BNetAccountMenu_OnLoginAnswer_flag = 0;
            BSWin32SystemUtility* p = (BSWin32SystemUtility*)BSWin32SystemUtility_func();
            *(void**)&p->unk060[20] = (void*)BNetAccountMenu_BeginLogin;
            void* utility = BSWin32SystemUtility_func();
            BSSystemUtility_CallVirtualSlot17((void***)utility);
        }
        if (g_MenuManager_OpenMenuWithCallback_ptr)
            g_MenuManager_OpenMenuWithCallback_ptr(0);
        return ((long long (*)(char*, void*, int, void*))UIMessageQueue_AddMessage)(g_pUIMessageQueue, g_pInterfaceStrings + 0x1a0, 3, nullptr);
    }
    if (code == 0x59) {
        g_BNetAccountMenu_OnLoginAnswer_flag_3 = 1;
        g_BNetAccountMenu_OnLoginAnswer_flag_2 = 0;
        BNetAccountMenu_ShowSpinner(str_LoadingEULA);
        BSTArrayRecord0x40_Clear(g_StaticInit_ScopedSetup_BSTArrayHeapAllocator, true);
        void* callbackStorage[8];
        callbackStorage[0] = std_Func_impl_no_alloc_void_cdecl_BSPlatform_BNetResult_unsigned_int64_BSTArray_BSPlatform_BSLegalDocument_BST;
        callbackStorage[1] = (void*)BNetAccountMenu_OnLegalDocuments;
        callbackStorage[7] = callbackStorage;
        long long r = BSPlatform_BSBethesdaPlatform_ListUnacceptedLegalDocuments((char*)g_pBSPlatform_BSBethesdaPlatform, (char*)callbackStorage);
        if (r == -1)
            return BNetAccountMenu_OnLoginError(2);
        return r;
    }
    return BNetAccountMenu_OnLoginFailedByType(code);
}
