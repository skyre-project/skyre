// name: FixedString_Minutes_Init  // src: EXE (constructs the BSFixedString at 143230340 from "Minutes")
// Static-init thunk: construct "Minutes" global, register its dtor via atexit (tail call).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_143230340[];
extern "C" void dtor_141794670(void);

extern "C" int sub_14009af70(void) {
    try {
        BSFixedString_ctor_b0f90((char**)g_strMinutes, "Minutes");
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_141794670);
}
