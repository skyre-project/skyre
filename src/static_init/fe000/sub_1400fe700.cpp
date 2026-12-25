// name: FixedString_param7_Init  // src: EXE (constructs the BSFixedString at 1433d39f0 from "param7")
// sub_1400fe700: static-init thunk; init DAT_1433d39f0 via sub_140eb0f90("param7") and register dtor_1417c0830 with atexit.
#include "global_names.h"  // global names
extern "C" char DAT_1433d39f0[];
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c0830(void);

extern "C" int sub_1400fe700(void) {
    try {
        BSFixedString_ctor_b0f90((char**)g_strparam7, "param7");
        return crt_atexit(dtor_1417c0830);
    } catch (...) {
        throw;
    }
}
