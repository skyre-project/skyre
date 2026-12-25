// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d3ad8 from "self")
// sub_1400fecc0: static-init thunk; registers "self" global, then atexit(dtor_1417c09b0).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c09b0(void);
extern "C" char DAT_1433d3ad8[];

extern "C" int sub_1400fecc0(void) {
    try {
        BSFixedString_ctor_b0f90((char**)g_strself, "self");
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c09b0);
}
