// name: StaticInit_BSFixedString_1433d3ac8  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_1417c09a0; no other use in our code)
// sub_1400fec80: calls sub_140eb0f90 to init the string at DAT_1433d3ac8, then tail-calls atexit(dtor_1417c09a0).
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c09a0(void);
extern "C" char DAT_1433d3ac8[];
extern "C" char DAT_141b58020[];

extern "C" int sub_1400fec80(void) {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_1433d3ac8, (const char*)str_Empty_19);
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c09a0);
}
