// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d3ad0 from "::State")
// sub_1400fed00: init "::State" table entry, then atexit(dtor_1417c09c0) (tail call)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c09c0(void);
extern "C" char DAT_1433d3ad0[];

extern "C" int sub_1400fed00() {
    try {
        BSFixedString_ctor_b0f90((char**)g_strState, "::State");
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c09c0);
}
