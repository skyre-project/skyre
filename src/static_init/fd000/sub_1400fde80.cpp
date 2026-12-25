// name: StaticInit_BSFixedString_1433d37d0  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_1417c0530; no other use in our code)
// sub_1400fde80: static-init thunk; runs ctor on DAT_1433d37d0 then atexit(dtor_1417c0530)
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1433d37d0[];
extern "C" char DAT_141b58020[];
extern "C" void dtor_1417c0530(void);

extern "C" int sub_1400fde80() {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_1433d37d0, (const char*)str_Empty_19);
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c0530);
}
