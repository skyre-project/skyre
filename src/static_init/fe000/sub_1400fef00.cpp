// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d3b10 from "::State")
// Static-init thunk: registers "::State" name object, then atexit(sub_1417c0a40) as a tail call.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void BSFixedString_Release_On_c0a40(void);  // 1417c0a40
extern "C" char DAT_1433d3b10[];

extern "C" int sub_1400fef00() {
    try {
        BSFixedString_ctor_b0f90((char**)g_strState_2, "::State");
    } catch (...) {
        throw;
    }
    return crt_atexit(BSFixedString_Release_On_c0a40);
}
