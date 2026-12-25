// name: StaticInit_BSFixedString_fe000  // src: GUESS (confidence: medium) (constructs global BSFixedString at 0x1433d3800 via ctor8, then registers its dtor with atexit)
// sub_1400fe030: static-init thunk; construct string global at 0x1433d3800 then atexit its dtor.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1433d3800[];
extern "C" char DAT_141b58020[];
extern "C" void dtor_1417c05a0(void);

extern "C" int sub_1400fe030() {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_1433d3800, str_Empty_19);
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c05a0);
}
