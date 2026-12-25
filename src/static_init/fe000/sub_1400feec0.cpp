// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d3b18 from "self")
// sub_1400feec0: static-init thunk; registers dtor_1417c0a30 via atexit after constructing "self" holder.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char* DAT_1433d3b18;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c0a30(void);

extern "C" int sub_1400feec0(void) {
    try {
        BSFixedString_ctor_b0f90(&g_strself_2, "self");
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c0a30);
}
