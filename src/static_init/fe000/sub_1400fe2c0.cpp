// name: StaticInit_BSFixedString_Default  // src: GUESS (confidence: medium) (constructs a BSFixedString from "Default" into a global, then registers its dtor via atexit)
// sub_1400fe2c0: static-init thunk -- sub_140eb0f90(&DAT_1433d3960, "Default"); return atexit(dtor_1417c0720);
#include "global_names.h"  // global names
extern "C" char DAT_1433d3960[];
extern "C" char DAT_141b58020[];
extern "C" void dtor_1417c0720(void);
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

extern "C" int sub_1400fe2c0() {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_1433d3960, str_Empty_19);
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c0720);
}
