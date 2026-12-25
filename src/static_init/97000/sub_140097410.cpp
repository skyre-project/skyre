// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143220838 from "::State")
// Static-init thunk: registers "::State" global init then atexit(dtor_141793060).
#include <windows.h>

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_141793060(void);
extern "C" char DAT_143220838[];

extern "C" int sub_140097410(void) {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_143220838, "::State");
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_141793060);
}
