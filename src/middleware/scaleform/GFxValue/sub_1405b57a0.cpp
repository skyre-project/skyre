// name: ModManagerMenu_ShowKeyboard  // src: GUESS (confidence: low) (when the flags allow it, asks the platform for the virtual keyboard and calls onVKBTextEntered with its text)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405b57a0: conditional BNet/VKB callback registration and onVKBTextEntered dispatch
#include "global_names.h"  // global names
extern "C" char DAT_143211220[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_1418f4c58[];
extern "C" char DAT_1418ef230[];
extern "C" long long DAT_14219ded8;
extern "C" char DAT_1420b4238;
extern "C" char DAT_143230522;
extern "C" char DAT_14321131d;
extern "C" unsigned DAT_1432111b8;
extern "C" void* DAT_1432111b0;
extern "C" void* DAT_1432111c0;
extern "C" void* DAT_1432111f8;

extern "C" bool ContentMenu_TestFlags(char* a, char* b);  // 140570280
extern "C" void ModManager_ClearStateFlags(char* a, char* b);  // 140570270
extern "C" void ContentMenu_StartLogin(char* a, char* b);  // 14056ffd0
extern "C" void ModManagerMenu_OnLoginDone(int);  // 1405b1560
extern "C" void ModManagerMenu_Close(void);  // 1405b5240
extern "C" void ModManagerMenu_StartLibrary(void);  // 1405b17e0
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

namespace {
struct Rec {
    long long a;
    unsigned b;
    const char* c;
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char sub_1405b57a0() {
    Rec rec;
    void* callback[9];
    const char* initialText;
    unsigned result;

    if (ContentMenu_TestFlags(g_ContentMenu, (char*)1) && !ContentMenu_TestFlags(g_ContentMenu, (char*)0x10) && g_pTESDataHandler && (!g_ModManagerMenu_AdvanceMovie_flag || g_MainInitializeAfterDataLoad_flag)) {
        callback[0] = std_void_BSPlatform_BNetResult_vftable;
        callback[1] = (void*)ModManagerMenu_OnLoginDone;
        callback[7] = callback;
        ContentMenu_StartLogin(g_ContentMenu, (char*)callback);
    }
    if (ContentMenu_TestFlags(g_ContentMenu, (char*)4) && g_MainInitializeAfterDataLoad_flag && !g_ModManagerMenu_DeleteObject_byte)
        ModManagerMenu_Close();
    if (ContentMenu_TestFlags(g_ContentMenu, (char*)2) && g_pTESDataHandler && g_MainInitializeAfterDataLoad_flag)
        ModManagerMenu_StartLibrary();

    bool b8 = ContentMenu_TestFlags(g_ContentMenu, (char*)8);
    result = b8;
    if (b8) {
        initialText = str_Empty_19;
        if (g_ReleaseStaticBuffer_pBSStr)
            initialText = (const char*)g_ReleaseStaticBuffer_pBSStr;
        rec.a = 0;
        rec.b = 4;
        rec.c = initialText;
        GFxValue_ObjectInterface_Invoke(
            (void**)g_ModManagerMenu_Call_pGFxVal,
            (char*)g_ModManagerMenu_Call_ptr,
            0,
            "onVKBTextEntered",
            (char*)&rec,
            1,
            (g_ModManagerMenu_Call_int_2 & 0x8f) == 8);
        ModManager_ClearStateFlags(g_ContentMenu, (char*)8);
        result = rec.b >> 6;
        if (rec.b & 0x40)
            GFxValue_ObjectInterface_ObjectRelease((void*)rec.a, (char*)&rec.a, (int*)rec.c);
    }
    return result;
}
