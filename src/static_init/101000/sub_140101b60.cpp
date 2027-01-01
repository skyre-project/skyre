// name: StaticInit_LowMediumHighStrings  // src: GUESS (confidence: medium) (constructs three BSFixedString globals from "low", "medium", "high", then registers atexit dtor)
// sub_140101b60: static init of three string-table entries ("low","medium","high"), then atexit(dtor).
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c2300(void);
extern "C" char DAT_143435f78[];
extern "C" char DAT_143435f80[];
extern "C" char DAT_143435f88[];

extern "C" int sub_140101b60(void) noexcept {
    try {
        BSFixedString_ctor_b0f90((char**)g_strlow, "low");
        BSFixedString_ctor_b0f90((char**)DAT_143435f80, "medium");
        BSFixedString_ctor_b0f90((char**)DAT_143435f88, "high");
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c2300);
}
