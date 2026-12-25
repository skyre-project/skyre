// name: FixedString_TimeSpan_Init  // src: EXE (constructs the BSFixedString at 143230348 from "TimeSpan")
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417946a0(void);
extern "C" char DAT_143230348[];
// Static-init thunk: construct "TimeSpan" global, register its dtor with atexit.
extern "C" int sub_14009b030() {
    try {
        BSFixedString_ctor_b0f90((char**)TimeSpanSubTag, "TimeSpan");
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417946a0);
}
