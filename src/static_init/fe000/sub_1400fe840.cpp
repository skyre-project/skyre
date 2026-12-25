// name: FixedString_bad_type_Init  // src: EXE (constructs the BSFixedString at 1433d3a40 from "<bad type>")
// sub_1400fe840: static-init thunk; registers atexit dtor sub_1417c0880 after constructing DAT_1433d3a40
#include "global_names.h"  // global names
extern "C" char DAT_1433d3a40[];
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void BSFixedString_Release_On_c0880(void);  // 1417c0880

extern "C" int sub_1400fe840() {
    try {
        BSFixedString_ctor_b0f90((char**)g_strBadType, "<bad type>");
    } catch (...) {
        throw;
    }
    return crt_atexit(BSFixedString_Release_On_c0880);
}
