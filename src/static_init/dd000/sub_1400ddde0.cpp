// name: FixedString_iState_Init  // src: EXE (constructs the BSFixedString at 14326fb40 from "iState")
// Static-init thunk: registers the iState global's atexit dtor (tail-jumps to atexit).
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b0720(void);
extern "C" char DAT_14326fb40[];

extern "C" int sub_1400ddde0() {
    try {
        BSFixedString_ctor_b0f90((char**)g_striState, "iState");
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417b0720);
}
