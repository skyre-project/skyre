// name: ModManagerMenu_ProcessPendingState  // src: GUESS (confidence: medium) (takes in the start data and by the pending flags starts the next step; calls onVKBTextEntered for flag 8)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405b0f00: VKB text-entry state dispatch; fires onVKBTextEntered when flag 8 is set.
#include "global_names.h"  // global names
extern "C" char DAT_143211220[];
extern "C" unsigned int DAT_1432111b8;
extern "C" long long DAT_14219ded8;
extern "C" char DAT_1420b4238;
extern "C" char DAT_143230522;
extern "C" char DAT_14321131d;
extern "C" void* DAT_1432111f8;
extern "C" void* DAT_1432111b0;
extern "C" void* DAT_1432111c0;
extern "C" char DAT_141b58020[];
extern "C" char DAT_1418ef230[];
extern "C" char DAT_1418f4c58[];

extern "C" void ModManagerMenu_ProcessInitDataEvents();  // 1405b6be0
extern "C" void ModManagerMenu_Close();  // 1405b5240
extern "C" void ModManagerMenu_StartLibrary();  // 1405b17e0
extern "C" void ModManagerMenu_OnLoginDone();  // 1405b1560
extern "C" void ModManager_ClearStateFlags(char* a, char* b);  // 140570270
extern "C" bool ContentMenu_TestFlags(char* a, char* b);  // 140570280
extern "C" void ContentMenu_StartLogin(char* a, char* b);  // 14056ffd0
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char sub_1405b0f00() {
    unsigned int result = g_ModManagerMenu_Call_int_2 & 0x8f;
    if ((unsigned char)result == 8) {
        ModManagerMenu_ProcessInitDataEvents();
        if (ContentMenu_TestFlags(g_ContentMenu, (char*)1) && !ContentMenu_TestFlags(g_ContentMenu, (char*)0x10) && g_pTESDataHandler && (!g_ModManagerMenu_AdvanceMovie_flag || g_MainInitializeAfterDataLoad_flag)) {
            void* callback[9];
            callback[0] = std_void_BSPlatform_BNetResult_vftable;
            callback[1] = (void*)ModManagerMenu_OnLoginDone;
            callback[7] = callback;
            ContentMenu_StartLogin(g_ContentMenu, (char*)callback);
        }
        if (ContentMenu_TestFlags(g_ContentMenu, (char*)4) && g_MainInitializeAfterDataLoad_flag && !g_ModManagerMenu_DeleteObject_byte)
            ModManagerMenu_Close();
        if (ContentMenu_TestFlags(g_ContentMenu, (char*)2) && g_pTESDataHandler && g_MainInitializeAfterDataLoad_flag)
            ModManagerMenu_StartLibrary();
        result = ContentMenu_TestFlags(g_ContentMenu, (char*)8);
        if ((unsigned char)result) {
            char* errorText = str_Empty_19;
            void* t = g_ReleaseStaticBuffer_pBSStr;
            if (t)
                errorText = (char*)t;
            // splitlocal_fix: retail stack record rsp+0x48..0x54 {v3 +0x0, v4 +0x8} as ONE object (were separate locals)
            alignas(16) unsigned char slf_v3[0x8 + 0x18];
            using slf_v3_t0 = long long;
            slf_v3_t0& pargs = *reinterpret_cast<slf_v3_t0*>(slf_v3 + 0x8 + 0x0);
            static_assert(sizeof(slf_v3_t0) <= 0x8, "splitlocal_fix: v3 overruns its retail slot");
            using slf_v3_t1 = unsigned int;
            slf_v3_t1& valueType = *reinterpret_cast<slf_v3_t1*>(slf_v3 + 0x8 + 0x8);
            static_assert(sizeof(slf_v3_t1) <= 0x4, "splitlocal_fix: v4 overruns its retail slot");
            pargs = 0;
            valueType = 4;
            // GFxValue member +0x10 (retail keeps it in the record; as a separate local the callee read garbage and wrote past the record)
            char*& pobj = *reinterpret_cast<char**>(slf_v3 + 0x8 + 0x10);
            pobj = errorText;
            GFxValue_ObjectInterface_Invoke(
                (void**)g_ModManagerMenu_Call_pGFxVal,
                (char*)g_ModManagerMenu_Call_ptr,
                0,
                str_onVKBTextEntered,
                (char*)&pargs,
                1,
                (g_ModManagerMenu_Call_int_2 & 0x8f) == 8);
            ModManager_ClearStateFlags(g_ContentMenu, (char*)8);
            result = valueType >> 6;
            if ((valueType & 0x40) != 0)
                GFxValue_ObjectInterface_ObjectRelease((void*)pargs, (char*)&pargs, (int*)pobj);
        }
    }
    return result;
}
