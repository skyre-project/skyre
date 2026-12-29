#include "global_names.h"
// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d3970 from "self")
// sub_1400fe300: static-init thunk; registers the "self" global ctor and atexit(dtor).
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1433d3970[];
extern "C" char DAT_1417f4a78[];
extern "C" void dtor_1417c0730(void);

extern "C" int sub_1400fe300(void) {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_1433d3970, (const char*)str_self);
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c0730);
}
