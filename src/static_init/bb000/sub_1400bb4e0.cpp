// name: FixedString_FadeIn_Init  // src: EXE (constructs the BSFixedString at 143258248 from "FadeIn")
// sub_1400bb4e0 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a82a0(void);  // 1417a82a0: dtor thunk
extern "C" char DAT_143258248[];

extern "C" void sub_1400bb4e0(void) {
    BSFixedString_ctor_b0f90(g_strFadeIn, "FadeIn");
    atexit((void (*)(void))BSFixedString_Release_On_a82a0);
}
