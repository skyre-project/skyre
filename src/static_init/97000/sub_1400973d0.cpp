// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143220840 from "self")
// sub_1400973d0: static-init thunk; registers sub_141793050 via atexit after a named-object init call.
#include <windows.h>

extern "C" char DAT_143220840[];
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void BSFixedString_Release_On_93050(void);  // 141793050

extern "C" int sub_1400973d0(void) {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_143220840, "self");
    } catch (...) {
        throw;
    }
    return crt_atexit(BSFixedString_Release_On_93050);
}
