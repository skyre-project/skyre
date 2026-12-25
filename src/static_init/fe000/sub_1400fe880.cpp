// name: FixedString_Bool_Init  // src: EXE (constructs the BSFixedString at 1433d3a88 from "Bool[]")
// sub_1400fe880: registers atexit dtor for the "Bool[]" type-info slot (DAT_1433d3a88).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_1433d3a88;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c0890(void);

extern "C" int sub_1400fe880() {
    try {
        BSFixedString_ctor_b0f90((char**)&g_strBool_2, "Bool[]");
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c0890);
}
