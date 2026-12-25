// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d37d8 from "::State")
// Static-init thunk: registers ::State init on DAT_1433d37d8 and atexit-tail-calls its dtor.
#include <windows.h>

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1433d37d8[];
extern "C" void dtor_1417c0550(void);

extern "C" int sub_1400fdf00() {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_1433d37d8, "::State");
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c0550);
}
