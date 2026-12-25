// name: FixedString_param6_Init  // src: EXE (constructs the BSFixedString at 1433d39e8 from "param6")
// sub_1400fe6c0: static-init thunk; registers str "param6" into DAT_1433d39e8, then atexit(dtor_1417c0820)
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c0820(void);
extern "C" char DAT_1433d39e8[];
extern "C" char DAT_141b2689c[];

extern "C" int sub_1400fe6c0() {
    try {
        BSFixedString_ctor_b0f90((char**)g_strparam6, (const char*)DAT_141b2689c);
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c0820);
}
