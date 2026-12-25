// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d37f0 from "::State")
// sub_1400fdfc0: static-init thunk; registers "::State" global ctor and atexit(dtor_1417c0580)
#include <windows.h>

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1433d37f0[];
extern "C" void dtor_1417c0580(void);

extern "C" int sub_1400fdfc0() {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_1433d37f0, "::State");
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c0580);
}
