// name: StaticInit_BSFixedString_1433d38b0  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_1417c0620; no other use in our code)
// sub_1400fe0f0: static-init thunk; builds the DAT_1433d38b0 entry from a string, then registers an atexit dtor.
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c0620(void);
extern "C" char DAT_1433d38b0[];
extern "C" char DAT_141b58020[];

extern "C" int sub_1400fe0f0(void) {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_1433d38b0, str_Empty_19);
        return crt_atexit(dtor_1417c0620);
    } catch (...) {
        throw;
    }
}
