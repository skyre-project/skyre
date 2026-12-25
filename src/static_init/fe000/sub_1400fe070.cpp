// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d3810 from "self")
// sub_1400fe070: static-init thunk; registers "self" key then atexit(dtor_1417c05b0)
#include <windows.h>
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1433d3810[];
extern "C" void dtor_1417c05b0(void);
namespace {
struct InitGuard {
    InitGuard() { BSFixedString_ctor_b0f90((char**)DAT_1433d3810, "self"); }
    ~InitGuard() {}
};
}
extern "C" int sub_1400fe070() {
    {
        InitGuard g;
    }
    return crt_atexit(dtor_1417c05b0);
}
