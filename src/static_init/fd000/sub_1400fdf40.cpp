// name: InitStaticBSFixedString_fd000  // src: GUESS (confidence: low) (constructs a BSFixedString global from a string literal, then registers an atexit destructor)
// sub_1400fdf40: static-init thunk; registers atexit dtor sub_1417c0560 after sub_140eb0f90 init of DAT_1433d37e8.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1433d37e8[];
extern "C" char DAT_141b58020[];

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void BSFixedString_Release_On_c0560(void);  // 1417c0560

extern "C" int sub_1400fdf40() {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_1433d37e8, (const char*)str_Empty_19);
    } catch (...) {
        throw;
    }
    return crt_atexit(BSFixedString_Release_On_c0560);
}
