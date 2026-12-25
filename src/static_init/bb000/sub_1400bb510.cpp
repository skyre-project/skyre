// name: FixedString_IconLoadFinishedS_Init  // src: EXE (constructs the BSFixedString at 143258240 from "IconLoadFinishedS")
// sub_1400bb510 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a82b0(void);  // 1417a82b0: dtor thunk
extern "C" char DAT_143258240[];

extern "C" void sub_1400bb510(void) {
    BSFixedString_ctor_b0f90(g_strIconLoadFinishedS, "IconLoadFinishedS");
    atexit((void (*)(void))BSFixedString_Release_On_a82b0);
}
