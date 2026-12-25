// name: StaticInit_BSFixedString_143223e30  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_141793640; no other use in our code)
// sub_140099ef0: init global at 143223e30 from literal 141b58020, then atexit(dtor_141793640)
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_141793640(void);
extern "C" char DAT_143223e30[];
extern "C" char DAT_141b58020[];

extern "C" int sub_140099ef0(void) {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_143223e30, str_Empty_19);
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_141793640);
}
