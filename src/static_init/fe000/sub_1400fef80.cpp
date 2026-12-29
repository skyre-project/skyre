#include "global_names.h"
// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d3b30 from "self")
// Static-init thunk: construct global DAT_1433d3b30 ("self") and register its dtor with atexit.
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c0a60(void);
extern "C" char DAT_1433d3b30[];
extern "C" char DAT_1417f4a78[];

extern "C" int sub_1400fef80(void) {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_1433d3b30, str_self);
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c0a60);
}
