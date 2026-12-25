// name: FixedString_SixaxisEngageLockL_Init  // src: EXE (constructs the BSFixedString at 143258028 from "SixaxisEngageLockL")
// sub_1400ba830 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a7cc0(void);  // 1417a7cc0: dtor thunk
extern "C" char DAT_143258028[];

extern "C" void sub_1400ba830(void) {
    BSFixedString_ctor_b0f90(g_strSixaxisEngageLockL, "SixaxisEngageLockL");
    atexit((void (*)(void))BSFixedString_Release_On_a7cc0);
}
