// name: FixedString_Float_Init  // src: EXE (constructs the BSFixedString at 1433d3a78 from "Float[]")
// Registers atexit destructor for the "Float[]" type-info slot (init + atexit tail call).
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c08c0(void);
extern "C" char DAT_1433d3a78[];

extern "C" int sub_1400fe940() {
    try {
        BSFixedString_ctor_b0f90((char**)g_strFloat_2, "Float[]");
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c08c0);
}
