// name: FixedString_Archery_Init  // src: EXE (constructs the BSFixedString at 143258670 from "Archery")
// sub_1400bdc50 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a9bc0(void);  // 1417a9bc0: dtor thunk
extern "C" char DAT_143258670[];

extern "C" void sub_1400bdc50(void) {
    BSFixedString_ctor_b0f90(g_strArchery, "Archery");
    atexit((void (*)(void))BSFixedString_Release_On_a9bc0);
}
