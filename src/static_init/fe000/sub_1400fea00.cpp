// name: FixedString_Int_Init  // src: EXE (constructs the BSFixedString at 1433d3a60 from "Int")
// Registers atexit dtor after calling sub_140eb0f90(&DAT_1433d3a60, "Int").
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1433d3a60[];
extern "C" void dtor_1417c08f0(void);

extern "C" int sub_1400fea00(void) {
    try {
        BSFixedString_ctor_b0f90((char**)g_strInt, "Int");
        return crt_atexit(dtor_1417c08f0);
    } catch (...) {
        throw;
    }
}
