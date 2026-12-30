// name: BNetAccountMenu_InitState  // src: GUESS (confidence: medium) (sets the start values of the login and keeps the two movie values; HandleGFxFunction calls it)
// sub_14057dc60: Bethesda.net login and UI state initialization
#include "types/UIMessageQueue.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" long long BNetAccountMenu_OnLoginAnswer(long long a1, unsigned int errorCode);  // 14057c510
extern "C" void BNetAccountMenu_ShowSpinner(long long text);  // 14057ce90
extern "C" void BNetAccountMenu_ShowLoginPage(int newAccount);  // 14057d2a0
extern "C" void BNetLogin_Start(void* callback, void* a2);  // 14060f560
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0

extern "C" char vtbl_1418eef38[];
extern "C" char* DAT_1421a05c0;
extern "C" char* DAT_1421a05c8;
extern "C" char* DAT_1431e0138;
extern "C" char DAT_143204d08;
extern "C" char DAT_143204d09;
extern "C" void** DAT_143204d20;
extern "C" unsigned int DAT_143204d28;
extern "C" char* DAT_143204d30;
extern "C" void** DAT_143204d38;
extern "C" unsigned int DAT_143204d40;
extern "C" char* DAT_143204d48;
extern "C" void (*DAT_143204dd0)(int);

namespace {

struct GFxValue {
    void** pInterface;
    unsigned int type;
    unsigned int pad;
    char* value;

    __forceinline GFxValue() : pInterface(0), type(2) {
        *(char*)&value = 0;
    }

    __forceinline ~GFxValue() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pInterface, (char*)this, (int*)value);
        }
    }
};

struct FuncStorage {
    void* slots[8];
};

}  // namespace

extern "C" void sub_14057dc60(GFxValue* firstHandle /* src: GUESS (low) */, GFxValue* secondHandle /* src: GUESS (low) */) {
    g_BNetAccountMenu_ShowEULA_flag = 0;
    g_BNetAccountMenu_OnLoginAnswer_flag = 1;

    if ((GFxValue*)&g_LoginMenu_ResetGlobals_pGFxValue_2 != firstHandle) {
        if ((g_LoginMenu_ResetGlobals_int_2 >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(g_LoginMenu_ResetGlobals_pGFxValue_2, (char*)&g_LoginMenu_ResetGlobals_pGFxValue_2, (int*)g_BNetAccountMenu_InitState_ptr);
            g_LoginMenu_ResetGlobals_pGFxValue_2 = 0;
        }
        g_LoginMenu_ResetGlobals_int_2 = firstHandle->type;
        char* v = firstHandle->value;
        g_BNetAccountMenu_InitState_ptr = v;
        if ((firstHandle->type >> 6) & 1) {
            void** p = firstHandle->pInterface;
            g_LoginMenu_ResetGlobals_pGFxValue_2 = p;
            GFxValue_ObjectInterface_ObjectAddRef(p, (char*)&g_LoginMenu_ResetGlobals_pGFxValue_2, (int*)v);
        }
    }

    if ((GFxValue*)&g_LoginMenu_ResetGlobals_pGFxValue != secondHandle) {
        if ((g_LoginMenu_ResetGlobals_int >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(g_LoginMenu_ResetGlobals_pGFxValue, (char*)&g_LoginMenu_ResetGlobals_pGFxValue, (int*)g_pVObj);
            g_LoginMenu_ResetGlobals_pGFxValue = 0;
        }
        g_LoginMenu_ResetGlobals_int = secondHandle->type;
        char* v = secondHandle->value;
        g_pVObj = v;
        if ((secondHandle->type >> 6) & 1) {
            void** p = secondHandle->pInterface;
            g_LoginMenu_ResetGlobals_pGFxValue = p;
            GFxValue_ObjectInterface_ObjectAddRef(p, (char*)&g_LoginMenu_ResetGlobals_pGFxValue, (int*)v);
        }
    }

    BNetAccountMenu_ShowSpinner((long long)"$Initializing...");
    GFxValue_ObjectInterface_Invoke(
        g_LoginMenu_ResetGlobals_pGFxValue,
        g_pVObj,
        0,
        "HideNewAccountPage",
        0,
        0,
        (g_LoginMenu_ResetGlobals_int & 0x8F) == 8);

    BNetAccountMenu_ShowSpinner((long long)"$Logging you in...");
    {
        GFxValue val;
        GFxValue_ObjectInterface_SetMember(
            g_LoginMenu_ResetGlobals_pGFxValue,
            g_pVObj,
            "ShowLoadOrderButton",
            &val,
            (g_LoginMenu_ResetGlobals_int & 0x8F) == 8);
    }

    char* strPtr;
    char dummy;
    void* mgr = BSWin32SystemUtility_func();
    (*(void (**)(void*, char**, char*))(*(char**)mgr + 0x18))(mgr, &strPtr, &dummy);

    if (strPtr && *strPtr) {
        FuncStorage fn;
        fn.slots[0] = vtbl_1418eef38;
        fn.slots[1] = (void*)&BNetAccountMenu_OnLoginAnswer;
        fn.slots[7] = &fn;
        BNetLogin_Start(&fn, 0);
    } else if (BSPlatform_BSBethesdaPlatform_IsAvailable(g_pBSPlatform_BSBethesdaPlatform)) {
        if (g_MenuManager_OpenMenuWithCallback_ptr) {
            g_MenuManager_OpenMenuWithCallback_ptr(0);
        }
        ((UIMessageQueue*)g_pUIMessageQueue)->AddMessage(g_pInterfaceStrings + 0x1A0, 3, 0);
    } else {
        g_BNetAccountMenu_OnLoginAnswer_flag = 0;
        BNetAccountMenu_ShowLoginPage(0);
    }
}
