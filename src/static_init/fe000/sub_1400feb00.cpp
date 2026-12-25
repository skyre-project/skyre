// name: FixedString_String_Init  // src: EXE (constructs the BSFixedString at 1433d3a58 from "String[]")
// sub_1400feb00: static init for the "String[]" table; registers sub_1417c0930 via atexit.
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void BSFixedString_Release_On_c0930(void);  // 1417c0930
extern "C" char DAT_1433d3a58[];
extern "C" char DAT_141b26e90[];

extern "C" int sub_1400feb00(void) {
    try {
        BSFixedString_ctor_b0f90((char**)g_strString_2, (const char*)DAT_141b26e90);
    } catch (...) {
        throw;
    }
    return crt_atexit(BSFixedString_Release_On_c0930);
}
