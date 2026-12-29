#include "global_names.h"
// name: FixedString_native_Init  // src: EXE (constructs the BSFixedString at 1433d3a18 from "<native>")
// sub_1400fe4c0: static-init thunk; registers <native> init and atexit dtor.
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c07a0(void);
extern "C" char DAT_1433d3a18[];
extern "C" char str_141b268d0[];

extern "C" int sub_1400fe4c0(void) {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_1433d3a18, str_native);
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c07a0);
}
