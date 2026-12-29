#include "global_names.h"
// name: FixedString_NULL_Init  // src: EXE (constructs the BSFixedString at 143273ac8 from "NULL")
// sub_1400e3bc0: static-init thunk, registers DAT_143273ac8 ("NULL" key) and atexit-tails its dtor.
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_143273ac8[];
extern "C" char DAT_141a20790[];
extern "C" void dtor_1417b0e50(void);

extern "C" int sub_1400e3bc0(void) {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_143273ac8, (const char*)str_NULL);
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417b0e50);
}
