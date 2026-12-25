// name: FixedString_param8_Init  // src: EXE (constructs the BSFixedString at 1433d39f8 from "param8")
// sub_1400fe740: static init for DAT_1433d39f8 ("param8"), then atexit(dtor_1417c0840).
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c0840(void);
extern "C" char DAT_1433d39f8[];

namespace {
struct InitGuard {
    char** r;
    InitGuard() { r = BSFixedString_ctor_b0f90((char**)g_strparam8, "param8"); }
    ~InitGuard() {}
};
}

extern "C" int sub_1400fe740(void) {
    InitGuard g;
    return crt_atexit(dtor_1417c0840);
}
