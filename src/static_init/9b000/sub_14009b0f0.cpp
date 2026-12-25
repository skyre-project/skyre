// name: FixedString_Year_Init  // src: EXE (constructs the BSFixedString at 143230320 from "Year")
// sub_14009b0f0: register atexit dtor for the "Year" static-init global.
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_143230320[];
extern "C" char str_14190d4ac[];
extern "C" void dtor_1417946d0(void);

extern "C" int sub_14009b0f0(void) {
    try {
        BSFixedString_ctor_b0f90((char**)g_strYear, str_14190d4ac);
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417946d0);
}
