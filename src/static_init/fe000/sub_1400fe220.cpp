// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d38d8 from "self")
// sub_1400fe220: static-init thunk; registers "self" init then atexit(sub_1417c0680).
#include <windows.h>

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void BSFixedString_Release_On_c0680(void);  // 1417c0680
extern "C" char DAT_1433d38d8[];

namespace {
struct StaticInit {
    __forceinline StaticInit() { BSFixedString_ctor_b0f90((char**)DAT_1433d38d8, "self"); }
    ~StaticInit() {}
};
}

extern "C" int sub_1400fe220() {
    {
        StaticInit g;
    }
    return crt_atexit(BSFixedString_Release_On_c0680);
}
