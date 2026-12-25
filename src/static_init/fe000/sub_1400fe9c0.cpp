// name: FixedString_Int_Init  // src: EXE (constructs the BSFixedString at 1433d3a68 from "Int[]")
// Registers atexit destructor for the "Int[]" type-name static; tail-calls atexit.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c08e0(void);
extern "C" char* DAT_1433d3a68;

extern "C" int sub_1400fe9c0() {
    try {
        BSFixedString_ctor_b0f90((char**)&g_strInt_2, "Int[]");
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c08e0);
}
