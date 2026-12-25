// name: FixedString_Hour12_Init  // src: EXE (constructs the BSFixedString at 143230330 from "Hour12")
// Static-init thunk: init Hour12 global via sub_140eb0f90, register atexit dtor (tail-jumps to atexit).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char* DAT_143230330;
extern "C" char str_14190d4bc[];
extern "C" void dtor_141794640(void);
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

extern "C" int sub_14009aeb0() {
    try {
        BSFixedString_ctor_b0f90(&Hour12SubTag, str_14190d4bc);
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_141794640);
}
