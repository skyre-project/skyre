// name: FixedString_Weekday_Init  // src: EXE (constructs the BSFixedString at 143230300 from "Weekday")
// sub_14009b0b0: one-time registration of "Weekday" into a global table, then atexit(dtor).
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_14190d490[];
extern "C" char DAT_143230300[];
extern "C" void dtor_1417946c0(void);
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

extern "C" int sub_14009b0b0(void) {
    try {
        BSFixedString_ctor_b0f90((char**)WeekdaySubTag, (const char*)DAT_14190d490);
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417946c0);
}
