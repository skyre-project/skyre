// name: InitStaticBSFixedString_Default  // src: GUESS (confidence: medium) (constructs a BSFixedString global from "Default", then registers an atexit destructor)
// sub_1400fe480: calls sub_140eb0f90(&DAT_1433d39a8, "Default"), then tail-calls atexit(sub_1417c0790).
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void BSFixedString_Release_On_c0790(void);  // 1417c0790
extern "C" char DAT_141b58020[];
extern "C" char DAT_1433d39a8[];

extern "C" int sub_1400fe480(void) {
    try {
        BSFixedString_ctor_b0f90((char**)BSScript_NF_util_NativeFunctionBase_NativeFunctionBase_sEmptyStateNameC, str_Empty_19);
        return crt_atexit(BSFixedString_Release_On_c0790);
    } catch (...) {
        throw;
    }
}
