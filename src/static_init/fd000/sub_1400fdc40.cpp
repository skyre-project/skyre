// name: StaticInit_BSFixedString_1433d3758  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_1417c03b0; no other use in our code)
// sub_1400fdc40: registers an atexit dtor after one-time string-table init call.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c03b0(void);
extern "C" char DAT_1433d3758[];
extern "C" char DAT_141b58020[];

extern "C" int sub_1400fdc40(void) {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_1433d3758, str_Empty_19);
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c03b0);
}
