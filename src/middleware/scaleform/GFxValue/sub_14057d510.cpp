// name: BNetAccountMenu_SetDefaultEmail  // src: GUESS (confidence: medium) (writes a text as DefaultEmail in the movie and keeps it)
// sub_14057d510: updates DefaultEmail in UI and state
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

struct BSStr {
    char* data;
    unsigned short len;
    unsigned short cap;
    unsigned int pad;
};

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void BNetAccountMenu_ShowEULA(bool skipEula);  // 14057b9c0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" unsigned char GFxMovieView_CreateString(void* view, void* value, char* text);  // 14116f100

extern "C" char DAT_141b58020;
extern "C" void* DAT_143204d18;
extern "C" void** DAT_143204d20;
extern "C" unsigned int DAT_143204d28;
extern "C" char* DAT_143204d30;
extern "C" BSStr DAT_143204d90;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {
struct TempBSStr {
    BSStr s;
    __forceinline TempBSStr(const char* src) {
        s.data = nullptr;
        *(unsigned int*)&s.len = 0;
        BSString_Set_0d710(&s, src, 0);
    }
    __forceinline ~TempBSStr() {
        char* p = s.data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(p, false);
        }
    }
};

struct GFxVal {
    void* p0;
    unsigned int type;
    unsigned int pad;
    int* pval;

    __forceinline GFxVal() : p0(nullptr), type(0) {}
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, pval);
        }
    }
};
}

extern "C" void sub_14057d510(const char* email /* src: GUESS (high) */) {
    if ((g_LoginMenu_ResetGlobals_int & 0x8F) < 2)
        return;

    const char* defStr = &str_Empty_19;
    {
        TempBSStr tmp(email);
        const char* src = tmp.s.data ? tmp.s.data : defStr;
        BSString_Set_0d710(&g_LoginMenu_ResetGlobals_data, src, 0);
    }

    GFxVal val;
    if (g_LoginMenu_ResetGlobals_data.data)
        defStr = g_LoginMenu_ResetGlobals_data.data;
    GFxMovieView_CreateString(g_LoginMenu_loginMenu_dtor_7b830_ptr, &val, (char*)defStr);
    bool resolve = ((unsigned char)g_LoginMenu_ResetGlobals_int & 0x8F) == 8;
    GFxValue_ObjectInterface_SetMember(g_LoginMenu_ResetGlobals_pGFxValue, g_pVObj, "DefaultEmail", &val, resolve);
    BNetAccountMenu_ShowEULA(false);
}
