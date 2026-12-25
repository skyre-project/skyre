// name: StaticInit_PowerExponentialFixedStrings  // src: GUESS (confidence: medium) (constructs BSFixedStrings "power" and "exponential" into globals, then atexit-registers their dtor)
#include "global_names.h"  // global names
extern "C" char* DAT_143435f90;
extern "C" char* DAT_143435f98;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c2320(void);

// Registers two named-value slots and atexit-registers the matching dtor.
extern "C" int sub_140101bc0() {
    try {
        BSFixedString_ctor_b0f90(&g_strpower, "power");
        BSFixedString_ctor_b0f90(&DAT_143435f98, "exponential");
        return crt_atexit(dtor_1417c2320);
    } catch (...) {
        throw;
    }
}
