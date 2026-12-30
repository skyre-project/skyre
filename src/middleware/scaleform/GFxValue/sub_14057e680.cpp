// name: BNetAccountMenu_OnKeyboardText  // src: GUESS (confidence: medium) (keeps the text of the virtual keyboard and calls onVKBTextEntered in the movie)
// Gates on a flag byte, updates a BSStr from a2, and fires the "onVKBTextEntered" event when a result bit is set.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct BSStr;

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void ControlMap_SetTextEntryMode(void* a, unsigned b);  // 140cefd60

extern "C" unsigned DAT_143204d28;
extern "C" unsigned DAT_143204d40;
extern "C" void* DAT_1431a5690;
extern "C" void* DAT_143204d38;
extern "C" void* DAT_143204d48;
extern "C" void* DAT_143204d50;
extern "C" char DAT_141b58020[];
extern "C" char DAT_1418ef230[];

namespace {
struct Rec {
    void* v5;
    unsigned v6;
    const char* v7;
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_14057e680(void* a1, char* src /* src: GUESS (medium) */) {
    (void)a1;
    long long result = 0;
    try {
        unsigned flags = g_LoginMenu_ResetGlobals_int;
        result = flags & 0x8f;
        if ((unsigned)result >= 2) {
            ControlMap_SetTextEntryMode(ControlMap_pInstance, 0);
            BSString_Set_0d710((BSStr*)&g_LoginMenu_ResetGlobals_pBSStr, src, 0);
            const char* text = str_Empty_19;
            if (g_LoginMenu_ResetGlobals_pBSStr)
                text = (const char*)g_LoginMenu_ResetGlobals_pBSStr;
            Rec rec;
            rec.v5 = 0;
            rec.v6 = 4;
            rec.v7 = text;
            bool resolve = (unsigned char)(g_LoginMenu_ResetGlobals_int_2 & 0x8f) == 8;
            GFxValue_ObjectInterface_Invoke((void**)g_LoginMenu_ResetGlobals_pGFxValue_2, (char*)g_BNetAccountMenu_InitState_ptr, 0,
                                            str_onVKBTextEntered, (char*)&rec, 1, resolve);
            result = rec.v6 >> 6;
            if (rec.v6 & 0x40) {
                GFxValue_ObjectInterface_ObjectRelease(rec.v5, (char*)&rec, (int*)rec.v7);
            }
        }
    } catch (...) {
        throw;
    }
    return result;
}
