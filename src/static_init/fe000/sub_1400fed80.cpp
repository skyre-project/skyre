// name: InitStaticFixedString_fe000  // src: GUESS (confidence: medium) (constructs a BSFixedString global from a literal, then registers its destructor via atexit)
// sub_1400fed80: static-init thunk -- init string global, then atexit(dtor_1417c09e0)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1433d3ae0[];
extern "C" char DAT_141b58020[];
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void BSFixedString_Release_On_c09e0(void);  // 1417c09e0
extern "C" int sub_1400fed80() {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_1433d3ae0, str_Empty_19);
        return crt_atexit(BSFixedString_Release_On_c09e0);
    } catch (...) {
        throw;
    }
}
