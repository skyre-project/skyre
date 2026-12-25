// name: StaticInit_BSFixedString_Global  // src: GUESS (confidence: medium) (constructs a BSFixedString global from a literal, then registers atexit dtor)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c04c0(void);
extern "C" char DAT_1433d3770[];
extern "C" char DAT_141b58020[];

// Static-init thunk: init global table from string, register atexit dtor.
extern "C" int sub_1400fdd00() {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_1433d3770, (const char*)str_Empty_19);
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c04c0);
}
