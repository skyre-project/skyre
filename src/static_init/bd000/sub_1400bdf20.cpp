// name: FixedString_Two_Handed_Init  // src: EXE (constructs the BSFixedString at 143258668 from "Two-Handed")
// sub_1400bdf20 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a9cb0(void);  // 1417a9cb0: dtor thunk
extern "C" char DAT_143258668[];

extern "C" void sub_1400bdf20(void) {
    BSFixedString_ctor_b0f90(g_strTwoHanded, "Two-Handed");
    atexit((void (*)(void))BSFixedString_Release_On_a9cb0);
}
