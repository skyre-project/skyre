// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d3af0 from "self")
// sub_1400fee00: static-init thunk; ctor for DAT_1433d3af0 with "self", then atexit(dtor_1417c0a00).
#include <windows.h>

extern "C" char DAT_1433d3af0[];
extern "C" void dtor_1417c0a00(void);
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

extern "C" int sub_1400fee00(void) {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_1433d3af0, "self");
        return crt_atexit(dtor_1417c0a00);
    } catch (...) {
        throw;
    }
}
