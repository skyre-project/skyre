// name: MainMenu_SendKeyboardText  // src: GUESS (confidence: medium) (when a text was entered, calls onVKBTextEntered with it)
// Dispatches onVKBTextEntered GFxValue event and cleans up managed value.
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

extern "C" unsigned char DAT_14325820a;
extern "C" char DAT_141b58020[];
extern "C" char* DAT_1432583a8;
extern "C" void** DAT_143258258;
extern "C" unsigned int DAT_143258260;
extern "C" char* DAT_143258268;
extern "C" void** DAT_143258270;
extern "C" unsigned int DAT_143258278;
extern "C" char* DAT_143258280;

namespace {
struct GFxVal {
    void* p0;
    unsigned int type;
    unsigned int pad;
    const char* str;

    __forceinline GFxVal(const char* s) : p0(nullptr), type(4), str(s) {}
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, (int*)str);
        }
    }
};
}

extern "C" void sub_14095dfe0() {
    if (g_MainMenu_AdvanceMovie_flag) {
        const char* s = str_Empty_19;
        if (g_ReleaseGlobalBuffer_17a8630_pBSStr)
            s = g_ReleaseGlobalBuffer_17a8630_pBSStr;
        GFxVal val(s);
        GFxValue_ObjectInterface_Invoke(
            g_MainMenu_dtor_57fd0_data,
            g_MainMenu_Call_ptr,
            0,
            "onVKBTextEntered",
            (char*)&val,
            1,
            (g_MainMenu_dtor_57fd0_int & 0x8F) == 8);
        GFxValue_ObjectInterface_Invoke(
            g_MainMenu_dtor_57fd0_data_2,
            g_MainMenu_Call_ptr_2,
            0,
            "onVKBTextEntered",
            (char*)&val,
            1,
            (g_MainMenu_dtor_57fd0_int_2 & 0x8F) == 8);
        g_MainMenu_AdvanceMovie_flag = 0;
    }
}
