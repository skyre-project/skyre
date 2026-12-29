#include "global_names.h"
// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143223e40 from "self")
// sub_140099f30: static-init thunk; registers "self" table init and atexit(dtor_141793650).
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_141793650(void);
extern "C" char DAT_143223e40[];
extern "C" char DAT_1417f4a78[];

extern "C" int sub_140099f30(void) {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_143223e40, str_self);
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_141793650);
}
