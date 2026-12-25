// name: StaticInit_DefaultFixedString  // src: GUESS (confidence: medium) (constructs a global BSFixedString from a literal, then registers an atexit destructor)
// sub_1400fdb80: static-init thunk; construct global from Default, register atexit dtor.
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c0380(void);
extern "C" char DAT_1433d3738[];
extern "C" char DAT_141b58020[];

extern "C" int sub_1400fdb80(void) {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_1433d3738, str_Empty_19);
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c0380);
}
