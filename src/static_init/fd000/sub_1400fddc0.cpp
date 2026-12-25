// name: InitGlobalBSFixedString  // src: GUESS (confidence: medium) (constructs a BSFixedString in a global slot from a literal, then registers its destructor via atexit)
// sub_1400fddc0: calls sub_140eb0f90 on the global string slot, then tail-registers sub_1417c0500 via atexit.
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void BSFixedString_Release_On_c0500(void);  // 1417c0500
extern "C" char DAT_1433d37b8[];
extern "C" char DAT_141b58020[];

extern "C" int sub_1400fddc0(void) {
    try {
        BSFixedString_ctor_b0f90((char**)sEmptyStateNameC, str_Empty_19);
        return crt_atexit(BSFixedString_Release_On_c0500);
    } catch (...) {
        throw;
    }
}
