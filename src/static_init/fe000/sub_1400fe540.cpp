// name: FixedString_param11_Init  // src: EXE (constructs the BSFixedString at 1433d3a10 from "param11")
// Static-init thunk: registers param11 table init, then atexit(dtor_1417c07c0).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1433d3a10[];
extern "C" void dtor_1417c07c0(void);

namespace {
struct InitGuard {
    InitGuard() { BSFixedString_ctor_b0f90((char**)g_strparam11, "param11"); }
    ~InitGuard() {}
};
}

extern "C" int sub_1400fe540() {
    InitGuard g;
    return crt_atexit(dtor_1417c07c0);
}
