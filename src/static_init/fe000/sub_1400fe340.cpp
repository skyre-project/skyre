// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d3968 from "::State")
// sub_1400fe340: static-init thunk; ctor for DAT_1433d3968 with "::State", then atexit(dtor_1417c0740).
#include <windows.h>

extern "C" char DAT_1433d3968[];
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c0740(void);

extern "C" int sub_1400fe340(void) {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_1433d3968, "::State");
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c0740);
}
