// name: BNetAccountMenu_OnLoginFailedByType  // src: GUESS (confidence: medium) (makes the text for the login type and calls BackToLogin or ShowLoginScreen_AfterFailure)
// sub_14057c1b0: login failure handler; builds a login-type string and calls BackToLogin / ShowLoginScreen_AfterFailure.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct BSStr;
typedef void* (*GetStrFn)(unsigned int);

extern "C" unsigned int DAT_143204d28;
extern "C" unsigned int DAT_143204d40;
extern "C" void** DAT_143204d20;
extern "C" char* DAT_143204d30;
extern "C" void** DAT_143204d38;
extern "C" char* DAT_143204d48;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_1418eee4c[];
extern "C" char DAT_1418eee58[];
extern "C" char DAT_1418eed98[];

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void* BSString_Append_497e0(void* param_1_, const char* src);  // 1401497e0
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void BSPlatform_BSBethesdaPlatform_GetBNetResultString();  // 1412580f0
extern "C" unsigned int GetShownMenuErrorCode(unsigned int);  // 140992350
extern "C" unsigned char IsLoginError(unsigned int);  // 140992430
extern "C" void BNetLogin_LogOut();  // 14060f790

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14057c1b0(unsigned int code /* src: GUESS (medium) */) {
    unsigned long long result = g_LoginMenu_ResetGlobals_int & 0x8f;
    if ((unsigned int)result >= 2) {
        struct {
            const char* p;
            int n;
        } s;
        struct {
            void* a;
            unsigned b;
            const char* c;
        } rec;
        char* resultText = (char*)((GetStrFn)BSPlatform_BSBethesdaPlatform_GetBNetResultString)(code);
        s.p = 0;
        s.n = 0;
        BSString_Set_0d710((BSStr*)&s, resultText, 0);
        if (code == 0x61) {
            BSString_Append_497e0(&s, str_STEAM);
        } else {
            unsigned int shownMenuErrorCode = GetShownMenuErrorCode(code);
            char* shownText = (char*)((GetStrFn)BSPlatform_BSBethesdaPlatform_GetBNetResultString)(shownMenuErrorCode);
            BSString_Set_0d710((BSStr*)&s, shownText, 0);
        }
        GFxValue_ObjectInterface_Invoke(g_LoginMenu_ResetGlobals_pGFxValue_2, g_BNetAccountMenu_InitState_ptr, 0, str_BackToLogin, 0, 0, (g_LoginMenu_ResetGlobals_int_2 & 0x8f) == 8);
        const char* ownedText = s.p;
        const char* message = ownedText ? ownedText : (const char*)str_Empty_19;
        rec.a = 0;
        rec.b = 4;
        rec.c = message;
        GFxValue_ObjectInterface_Invoke(g_LoginMenu_ResetGlobals_pGFxValue, g_pVObj, 0, str_ShowLoginScreenAfterFailure, (char*)&rec, 1, (g_LoginMenu_ResetGlobals_int & 0x8f) == 8);
        if (!IsLoginError(code))
            BNetLogin_LogOut();
        result = rec.b >> 6;
        if ((unsigned char)(rec.b >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(rec.a, (char*)&rec, (int*)rec.c);
            rec.a = 0;
        }
        if (ownedText) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate((void*)ownedText, false);
        }
    }
    return result;
}
