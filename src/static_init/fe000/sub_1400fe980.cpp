// name: FixedString_Float_Init  // src: EXE (constructs the BSFixedString at 1433d3a70 from "Float")
// sub_1400fe980: construct static string "Float" into DAT_1433d3a70 and register atexit dtor sub_1417c08d0.
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1433d3a70[];
extern "C" void dtor_1417c08d0(void);

extern "C" int sub_1400fe980() {
    try {
        BSFixedString_ctor_b0f90((char**)g_strFloat, "Float");
        return crt_atexit(dtor_1417c08d0);
    } catch (...) {
        throw;
    }
}
