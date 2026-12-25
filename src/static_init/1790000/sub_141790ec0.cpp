// name: ShutdownStaticGFxValue  // src: GUESS (confidence: low) (tests flag bit 6, releases the held GFx object via ObjectRelease, clears the handle, returns the shi)
// sub_141790ec0: if (DAT_143204d40 & 0x40) { sub_140cf6890(DAT_143204d38, &DAT_143204d38, DAT_143204d48); DAT_143204d38 = 0; } return DAT_143204d40 >> 6;
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void* DAT_143204d38;
extern "C" void* DAT_143204d48;
extern "C" unsigned int DAT_143204d40;
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
namespace {
struct HandleReset {
    ~HandleReset() { g_LoginMenu_ResetGlobals_pGFxValue_2 = 0; }
};
}

extern "C" __int64 sub_141790ec0() {
    unsigned int v = g_LoginMenu_ResetGlobals_int_2;
    s64 result = (unsigned int)v >> 6;
    if ((unsigned char)(v >> 6) & 1) {
        HandleReset g;
        GFxValue_ObjectInterface_ObjectRelease(g_LoginMenu_ResetGlobals_pGFxValue_2, (char*)&g_LoginMenu_ResetGlobals_pGFxValue_2, (int*)g_BNetAccountMenu_InitState_ptr);
    }
    return result;
}
