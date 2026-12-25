// name: FixedString_Meridiem_Init  // src: EXE (constructs the BSFixedString at 143230338 from "Meridiem")
// sub_14009af30: static-init thunk; init "Meridiem" string global, then atexit(dtor_141794660).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_143230338[];
extern "C" void dtor_141794660(void);

extern "C" int sub_14009af30(void) {
    try {
        BSFixedString_ctor_b0f90((char**)MeridiemSubTag, "Meridiem");
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_141794660);
}
