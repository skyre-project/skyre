// name: FixedString_param4_Init  // src: EXE (constructs the BSFixedString at 1433d39d8 from "param4")
// sub_1400fe640: static-init thunk; registers atexit(dtor_1417c0800) after sub_140eb0f90(&DAT_1433d39d8, "param4")
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c0800(void);
extern "C" char DAT_1433d39d8[];

extern "C" int sub_1400fe640() {
    try {
        BSFixedString_ctor_b0f90((char**)g_strparam4, "param4");
    } catch (...) {
        throw;
    }
    return crt_atexit(&dtor_1417c0800);
}
