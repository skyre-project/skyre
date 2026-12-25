// name: FixedString_OnInit_Init  // src: EXE (constructs the BSFixedString at 1433d3ac0 from "OnInit")
// sub_1400febc0: static init thunk, runs sub_140eb0f90(&DAT_1433d3ac0, "OnInit") then atexit(sub_1417c0970).
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void BSFixedString_Release_On_c0970(void);  // 1417c0970
extern "C" char DAT_1433d3ac0[];
extern "C" char DAT_141b27a24[];

extern "C" int sub_1400febc0() {
    try {
        BSFixedString_ctor_b0f90((char**)g_strOnInit, (const char*)DAT_141b27a24);
    } catch (...) {
        throw;
    }
    return crt_atexit(BSFixedString_Release_On_c0970);
}
