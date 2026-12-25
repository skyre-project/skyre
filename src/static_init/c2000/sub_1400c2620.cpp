// name: FixedString_Dawnstar_Init  // src: EXE (constructs the BSFixedString at 143258c40 from "Dawnstar")
// sub_1400c2620 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_ac6b0(void);  // 1417ac6b0: dtor thunk
extern "C" char DAT_143258c40[];

extern "C" void sub_1400c2620(void) {
    BSFixedString_ctor_b0f90(g_strDawnstar, "Dawnstar");
    atexit((void (*)(void))BSFixedString_Release_On_ac6b0);
}
