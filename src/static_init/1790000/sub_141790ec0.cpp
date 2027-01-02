// name: ShutdownStaticGFxValue  // src: GUESS (confidence: low) (tests flag bit 6, releases the held GFx object via ObjectRelease, clears the handle, returns the shi)
// sub_141790ec0: if (DAT_143204d40 & 0x40) { sub_140cf6890(DAT_143204d38, &DAT_143204d38, DAT_143204d48); DAT_143204d38 = 0; } return DAT_143204d40 >> 6;
#include "global_names.h"  // global names
#include <windows.h>
#include "skd_ints.h"
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void* DAT_143204d38;
extern "C" unsigned int DAT_143204d40;
extern "C" void* DAT_143204d48;

extern "C" void sub_141790ec0() throw(...) {
    try {
        unsigned int r = g_LoginMenu_ResetGlobals_int_2 >> 6;
        if (r & 1) {
            GFxValue_ObjectInterface_ObjectRelease(g_LoginMenu_ResetGlobals_pGFxValue_2, (char*)&g_LoginMenu_ResetGlobals_pGFxValue_2, (int*)g_BNetAccountMenu_InitState_ptr);
            g_LoginMenu_ResetGlobals_pGFxValue_2 = 0;
        }
    } catch (...) {
        throw;
    }
}
