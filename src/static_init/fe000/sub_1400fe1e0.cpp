// name: Static_InitDefaultFixedString  // src: GUESS (confidence: medium) (constructs a BSFixedString from "Default" into a global, then registers an atexit destructor)
// sub_1400fe1e0: init static char** object from "Default" and register its atexit dtor
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c0670(void);
extern "C" char DAT_1433d38c8[];
extern "C" char DAT_141b58020[];

extern "C" int sub_1400fe1e0(void) {
    try {
        BSFixedString_ctor_b0f90((char**)g_sEmptyStateNameC, (const char*)str_Empty_19);
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c0670);
}
