// name: FixedString_SixaxisEngageLockR_Init  // src: EXE (constructs the BSFixedString at 143258030 from "SixaxisEngageLockR")
// sub_1400ba860 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a7cd0(void);  // 1417a7cd0: dtor thunk
extern "C" char DAT_143258030[];

extern "C" void sub_1400ba860(void) {
    BSFixedString_ctor_b0f90(g_strSixaxisEngageLockR, "SixaxisEngageLockR");
    atexit((void (*)(void))BSFixedString_Release_On_a7cd0);
}
