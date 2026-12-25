// name: StaticInit_BSFixedString_fe900  // src: GUESS (confidence: medium) (constructs a global BSFixedString from a literal, then registers its dtor via atexit)
// sub_1400fe900: init-time call into global string table, then atexit(dtor_1417c08b0) tail call
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void BSFixedString_Release_On_c08b0(void);  // 1417c08b0
extern "C" char DAT_1433d3a28[];
extern "C" char DAT_141b58020[];

extern "C" int sub_1400fe900(void) {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_1433d3a28, (const char*)str_Empty_19);
    } catch (...) {
        throw;
    }
    return crt_atexit(BSFixedString_Release_On_c08b0);
}
