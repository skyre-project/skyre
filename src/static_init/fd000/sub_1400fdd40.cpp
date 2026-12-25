// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d3780 from "self")
// sub_1400fdd40: registers atexit dtor for the "self" static after init call
#include <windows.h>

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c04d0(void);
extern "C" char DAT_1433d3780[];

extern "C" int sub_1400fdd40() {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_1433d3780, "self");
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c04d0);
}
