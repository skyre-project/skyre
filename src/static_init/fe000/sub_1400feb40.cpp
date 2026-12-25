// name: FixedString_String_Init  // src: EXE (constructs the BSFixedString at 1433d3a50 from "String")
// sub_1400feb40: init DAT_1433d3a50 from "String", then atexit(sub_1417c0940) (tail call)
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void BSFixedString_Release_On_c0940(void);  // 1417c0940
extern "C" char* DAT_1433d3a50;

extern "C" int sub_1400feb40() {
    try {
        BSFixedString_ctor_b0f90((char**)&g_strString, "String");
    } catch (...) {
        throw;
    }
    return crt_atexit(BSFixedString_Release_On_c0940);
}
