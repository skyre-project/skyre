// name: BNetAccountMenu_ShowEULA  // src: GUESS (confidence: medium) (fills EULAPagesA in the movie with the legal documents, or shows "Loading EULA..." and asks for them)
// sub_14057b9c0: populates EULAPagesA Scaleform array from cached legal docs or requests EULA via BNet
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct VObj;
}

extern "C" void BNetAccountMenu_OnLoginError(unsigned error);  // 14057bcb0
extern "C" void BNetAccountMenu_ShowSpinner(long long text);  // 14057ce90
extern "C" unsigned char LoginMenu_StartLegalDocuments();  // 14057cf30
extern "C" long long BNetAccountMenu_OnLegalDocuments(long long error, long long a2, long long* srcArr);  // 14057d050
extern "C" void BNetAccountMenu_ShowLoginPage(bool newAccount);  // 14057d2a0
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_PushBack(void** a, char* obj, void* c);  // 140cf6ab0
extern "C" char GFxValue_ObjectInterface_RemoveElements(void* unused, char* o, unsigned start, int count);  // 140cf6f40
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" unsigned char GFxMovieView_CreateString(void* view, void* value, char* text);  // 14116f100
extern "C" __int64 BSPlatform_BSBethesdaPlatform_Legal_ListLegalDocuments(char* self, unsigned char includeFlag, char* a3);  // 141253c40

extern "C" char vtbl_1418efa90[];
extern "C" char DAT_141b58020[];
extern "C" char* DAT_1431e0138;
extern "C" unsigned char DAT_143204d08;
extern "C" unsigned char DAT_143204d0b;
extern "C" void* DAT_143204d18;
extern "C" void** DAT_143204d20;
extern "C" unsigned int DAT_143204d28;
extern "C" VObj* DAT_143204d30;
extern "C" char* DAT_143204da0;
extern "C" unsigned int DAT_143204db0;

namespace {

struct GFxVal {
    void* pObj;
    unsigned int type;
    union {
        char* pData;
        double num;
    };

    __forceinline GFxVal() : pObj(nullptr), type(0) {}
    __forceinline GFxVal(double d) : pObj(nullptr), type(3), num(d) {}
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObj, (char*)this, (int*)pData);
            pObj = nullptr;
        }
    }
};

struct EulaDoc {
    int id;
    int pad4;
    char* title;
    char pad10[0x28];
    char* text;
};

struct FuncBuf {
    void* slots[8];
};

}  // namespace

extern "C" void sub_14057b9c0(bool skipEula /* src: GUESS (medium) */) {
    unsigned int t = g_LoginMenu_ResetGlobals_int & 0x8F;
    if (t < 2)
        return;

    if (g_LoginMenu_loginMenu_Call_BSTArrayBase == 0 && !skipEula) {
        BNetAccountMenu_ShowSpinner((long long)"$Loading EULA...");
        FuncBuf fn;
        fn.slots[0] = vtbl_1418efa90;
        fn.slots[1] = (void*)&BNetAccountMenu_OnLegalDocuments;
        fn.slots[7] = &fn;
        if (BSPlatform_BSBethesdaPlatform_Legal_ListLegalDocuments(g_pBSPlatform_BSBethesdaPlatform, 1, (char*)&fn) == -1)
            BNetAccountMenu_OnLoginError(2);
        g_BNetAccountMenu_ShowEULA_flag = 0;
        return;
    }

    GFxVal pages;
    GFxVal unusedVal;
    GFxValue_ObjectInterface_GetMember(g_LoginMenu_ResetGlobals_pGFxValue, g_pVObj, "EULAPagesA", (char*)&pages, t == 8);
    GFxValue_ObjectInterface_RemoveElements(pages.pObj, pages.pData, 0, -1);

    unsigned int count = g_LoginMenu_loginMenu_Call_BSTArrayBase;
    if (count != 0) {
        EulaDoc* cur = (EulaDoc*)g_StaticInit_ScopedSetup_BSTArrayHeapAllocator;
        EulaDoc* end = cur + count;
        for (; cur != end; ++cur) {
            GFxVal entry;
            GFxVal strVal;

            void* movie = g_LoginMenu_loginMenu_dtor_7b830_ptr;
            (*(void (**)(void*, GFxVal*, void*, void*, int))(*(char**)movie + 0x68))(
                movie, &entry, nullptr, nullptr, 0);

            char* text = cur->text ? cur->text : str_Empty_19;
            GFxMovieView_CreateString(g_LoginMenu_loginMenu_dtor_7b830_ptr, &strVal, text);
            GFxValue_ObjectInterface_SetMember((void**)entry.pObj, entry.pData, "text", &strVal, (entry.type & 0x8F) == 8);

            char* title = cur->title ? cur->title : str_Empty_19;
            GFxMovieView_CreateString(g_LoginMenu_loginMenu_dtor_7b830_ptr, &strVal, title);
            GFxValue_ObjectInterface_SetMember((void**)entry.pObj, entry.pData, "title", &strVal, (entry.type & 0x8F) == 8);

            {
                GFxVal idVal((double)cur->id);
                GFxValue_ObjectInterface_SetMember((void**)entry.pObj, entry.pData, "id", &idVal, (entry.type & 0x8F) == 8);
            }

            GFxValue_ObjectInterface_PushBack((void**)pages.pObj, pages.pData, &entry);
        }
    }

    if (g_BNetAccountMenu_OnLoginAnswer_flag_2)
        BNetAccountMenu_ShowLoginPage(true);
    else
        LoginMenu_StartLegalDocuments();
}
