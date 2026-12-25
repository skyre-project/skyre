// name: StaticInit_BSFixedString_fe000  // src: GUESS (confidence: medium) (constructs a BSFixedString global from a literal, then registers its destructor via atexit)
// sub_1400feb80: static-init thunk; registers sub_1417c0960 via sub_1415a7930 after sub_140eb0f90 init.
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_141b58020[];
extern "C" char* DAT_1433d3aa8;
extern "C" void BSFixedString_Release_On_c0960(void);  // 1417c0960

extern "C" int sub_1400feb80(void) {
    try {
        BSFixedString_ctor_b0f90((char**)&sEmptyStateNameC_2, str_Empty_19);
    } catch (...) {
        throw;
    }
    return crt_atexit(BSFixedString_Release_On_c0960);
}
