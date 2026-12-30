// name: BNetAccountMenu_BeginLogin  // src: GUESS (confidence: medium) (asks the system for a Steam login and tries it, or shows the login screen)
// sub_14057d680: Steam link login check and ShowLoginScreen fallback
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" long long* GFxValue_assign(long long* a, long long* b);  // 1405759c0
extern "C" void BNetAccountMenu_OnSteamLoginAnswer(unsigned int errorCode);  // 14057c650
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" long long BSPlatform_BSBethesdaPlatform_Account_RetrieveExternalAccount(char* self, char* other);  // 141253a80
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4

extern "C" void* vtbl_1418efac8[];
extern "C" char* DAT_1431e0138;
extern "C" unsigned char DAT_143204d09;
extern "C" void** DAT_143204d20;
extern "C" unsigned int DAT_143204d28;
extern "C" char* DAT_143204d30;

namespace {
struct GFxTemp {
    void* p0;
    uint32_t type;
    uint32_t pad;
    const char* str;
    __forceinline GFxTemp() : p0(nullptr), type(4), str("FAILED_TO_LINK_TO_STEAM") {}
    __forceinline ~GFxTemp() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, (int*)str);
        }
    }
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14057d680() {
    char* accountName;
    char accountFlag;

    void* mgr = BSWin32SystemUtility_func();
    (*(void(__fastcall**)(void*, char**, char*))(*(uint64_t*)mgr + 0x18))(mgr, &accountName, &accountFlag);

    if (accountName && *accountName) {
        uint64_t fn[8];
        fn[0] = (uint64_t)vtbl_1418efac8;
        fn[1] = (uint64_t)&BNetAccountMenu_OnSteamLoginAnswer;
        fn[7] = (uint64_t)fn;
        BSPlatform_BSBethesdaPlatform_Account_RetrieveExternalAccount(g_pBSPlatform_BSBethesdaPlatform, (char*)fn);
        return;
    }

    if (g_BNetAccountMenu_OnLoginAnswer_flag) {
        if ((g_LoginMenu_ResetGlobals_int & 0x8F) >= 2) {
            uint64_t args[6];
            EHVectorConstructorIterator(
                args,
                0x18,
                2,
                (void(__cdecl*)(void*)) & GFxValue_ctor_75550,
                (void(__cdecl*)(void*)) & GFxValue_Release);
            {
                GFxTemp tmp;
                GFxValue_assign((long long*)&args[3], (long long*)&tmp);
            }
            GFxValue_ObjectInterface_Invoke(
                g_LoginMenu_ResetGlobals_pGFxValue,
                g_pVObj,
                0,
                "ShowLoginScreen",
                (char*)args,
                2,
                (uint8_t)(g_LoginMenu_ResetGlobals_int & 0x8F) == 8);
            CRT_EHVectorDestructorIterator(args, 0x18, 2, (void (*)(void*))&GFxValue_Release);
        }
    }
}
