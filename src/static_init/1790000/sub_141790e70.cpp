// name: ReleaseStaticGFxValue  // src: GUESS (confidence: medium) (gated on a flag bit, calls GFxValue ObjectRelease on a global, then nulls it)
// sub_141790e70: if (DAT_143204d28 & 0x40) { sub_140cf6890(DAT_143204d20, &DAT_143204d20, DAT_143204d30); DAT_143204d20 = 0; }
#include "global_names.h"  // global names
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void* DAT_143204d20;
extern "C" unsigned int DAT_143204d28;
extern "C" void* DAT_143204d30;

extern "C" void sub_141790e70() throw(...) {
    try {
        unsigned int r = g_LoginMenu_ResetGlobals_int >> 6;
        if (r & 1) {
            GFxValue_ObjectInterface_ObjectRelease(g_LoginMenu_ResetGlobals_pGFxValue, (char*)&g_LoginMenu_ResetGlobals_pGFxValue, (int*)g_pVObj);
            g_LoginMenu_ResetGlobals_pGFxValue = 0;
        }
    } catch (...) {
        throw;
    }
}
