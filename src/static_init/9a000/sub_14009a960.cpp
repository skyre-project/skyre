// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 14322fe78 from "::State")
// sub_14009a960: static-init thunk; registers ::State table init and atexit dtor (tail-jump).
#include <windows.h>

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_14322fe78[];
extern "C" void dtor_141794300(void);

extern "C" int sub_14009a960(void) {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_14322fe78, "::State");
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_141794300);
}
