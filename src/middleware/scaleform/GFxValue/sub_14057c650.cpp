// name: BNetAccountMenu_OnSteamLoginAnswer  // src: GUESS (confidence: medium) (marks the login as done for code 0 and goes on, else by the code shows the login page or the error)
// sub_14057c650: dispatch on ECX code (0 = reset/notify path; 0x5d/0x5f; 0x71/0x72; else cleanup via sub_14057bcb0/c1b0).
#include "types/UIMessageQueue.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void MainMenu_CreateDefaultMessage(void);  // 14095b410
extern "C" void BNetAccountMenu_ShowEULA(unsigned int);  // 14057b9c0
extern "C" void sub_140992430_unused_placeholder(void);
extern "C" bool IsLoginError(unsigned int);  // 140992430
extern "C" void BNetAccountMenu_OnLoginError(unsigned int);  // 14057bcb0
extern "C" void BNetAccountMenu_OnLoginFailedByType(unsigned int);  // 14057c1b0
extern "C" void BNetLogin_Start(void* callback, void* a2);  // 14060f560
extern "C" void BNetAccountMenu_OnLoginAnswer(void);  // 14057c510
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90

extern "C" char DAT_1418eef38[];
extern "C" char DAT_143204d08;
extern "C" char DAT_143204d0a;
extern "C" char DAT_143204d0b;
extern "C" char DAT_143204d0d;
extern "C" void* DAT_143204dd0;
extern "C" char* DAT_1421a05c0;
extern "C" char* DAT_1421a05c8;
extern "C" char* DAT_1431e0138;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14057c650(unsigned int errorCode /* src: GUESS (high) */) {
    unsigned int code = errorCode;
    if (errorCode == 0) {
        g_BNetAccountMenu_OnSteamLoginAnswer_flag = 1;
        if (g_BNetAccountMenu_ShowEULA_flag) {
            BNetAccountMenu_ShowEULA(0);
            return;
        }
        if (g_BNetAccountMenu_OnLoginAnswer_flag_2) {
            void* callback[8];
            callback[0] = std_Func_impl_no_alloc_void_cdecl_void_ptr64_BSPlatform_BNetResult_void_void_ptr64_BSPlatform_BNetResult_vftab;
            callback[1] = (void*)&BNetAccountMenu_OnLoginAnswer;
            callback[7] = callback;
            BNetLogin_Start(callback, 0);
        }
        return;
    }
    if (((errorCode - 0x5D) & 0xFFFFFFFBu) != 0) {
        if (errorCode - 0x71 <= 1) {
            DAT_143204d0d = 1;
            if (g_MenuManager_OpenMenuWithCallback_ptr)
                ((void (*)(unsigned int))g_MenuManager_OpenMenuWithCallback_ptr)(errorCode);
            ((UIMessageQueue*)g_pUIMessageQueue)->AddMessage(g_pInterfaceStrings + 0x1A0, 3, nullptr);
            ((UIMessageQueue*)g_pUIMessageQueue)->AddMessage(g_pInterfaceStrings + 0x1A8, 3, nullptr);
            MainMenu_CreateDefaultMessage();
        }
        return;
    }
    if (BSPlatform_BSBethesdaPlatform_IsAvailable(g_pBSPlatform_BSBethesdaPlatform)) {
        if (g_MenuManager_OpenMenuWithCallback_ptr)
            ((void (*)(unsigned int))g_MenuManager_OpenMenuWithCallback_ptr)(0);
        ((UIMessageQueue*)g_pUIMessageQueue)->AddMessage(g_pInterfaceStrings + 0x1A0, 3, nullptr);
        return;
    }
    if (IsLoginError(code)) {
        BNetAccountMenu_OnLoginFailedByType(code);
        return;
    }
    BNetAccountMenu_OnLoginError(code);
}
