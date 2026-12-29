#include "global_names.h"
// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d3778 from "::State")
// sub_1400fdd80: static init thunk, registers atexit dtor for the "::State" global.
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c04e0(void);
extern "C" char DAT_1433d3778[];
extern "C" char DAT_1417f4a70[];

extern "C" int sub_1400fdd80() {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_1433d3778, str_State);
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c04e0);
}
