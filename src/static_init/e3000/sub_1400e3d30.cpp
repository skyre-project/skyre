// name: FixedString_XAudio2_Init  // src: EXE (constructs the BSFixedString at 143273af0 from "XAudio2")
// sub_1400e3d30: registers XAudio2 module init via sub_140eb0f90, then atexit(dtor_1417b0f10) tail call.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_143273af0[];
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b0f10(void);

extern "C" int sub_1400e3d30(void) {
    try {
        BSFixedString_ctor_b0f90((char**)g_strXAudio2, "XAudio2");
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417b0f10);
}
