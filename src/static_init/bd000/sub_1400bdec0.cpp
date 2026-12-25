// name: FixedString_Sneak_Init  // src: EXE (constructs the BSFixedString at 1432586a8 from "Sneak")
// sub_1400bdec0 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a9c90(void);  // 1417a9c90: dtor thunk
extern "C" char DAT_141856154[];
extern "C" char DAT_1432586a8[];

extern "C" void sub_1400bdec0(void) {
    BSFixedString_ctor_b0f90(g_strSneak, DAT_141856154);
    atexit((void (*)(void))BSFixedString_Release_On_a9c90);
}
