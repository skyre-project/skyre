// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d3bf0 from "::State")
// Registers the "::State" static-init thunk: builds the state record, then atexit(dtor_1417c0b90).
#include <windows.h>

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c0b90(void);
extern "C" char DAT_1433d3bf0[];
extern "C" char desc_1417f4a70[];

extern "C" int sub_1400ff200(void) {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_1433d3bf0, (const char*)desc_1417f4a70);
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c0b90);
}
