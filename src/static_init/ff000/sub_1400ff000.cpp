// name: StaticInit_BSFixedString_1433d3b38  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_1417c0a80; no other use in our code)
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c0a80(void);
extern "C" char DAT_1433d3b38[];
extern "C" char DAT_141b58020[];
// Registers atexit dtor after a one-time string-table init (EH -2 frame via try/rethrow).
extern "C" int sub_1400ff000(void) {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_1433d3b38, str_Empty_19);
        return crt_atexit(dtor_1417c0a80);
    } catch (...) {
        throw;
    }
}
