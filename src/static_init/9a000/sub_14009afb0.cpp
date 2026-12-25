// name: FixedString_Month_Init  // src: EXE (constructs the BSFixedString at 143230310 from "Month")
// sub_14009afb0: init static string global from "Month", then register its dtor via atexit (tail call).
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_143230310[];
extern "C" void dtor_141794680(void);

extern "C" int sub_14009afb0(void) {
    try {
        BSFixedString_ctor_b0f90((char**)g_strMonth, "Month");
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_141794680);
}
