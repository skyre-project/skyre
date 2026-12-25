// name: FixedString_Lockpicking_Init  // src: EXE (constructs the BSFixedString at 1432586a0 from "Lockpicking")
// sub_1400bddd0 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a9c40(void);  // 1417a9c40: dtor thunk
extern "C" char DAT_1432586a0[];

extern "C" void sub_1400bddd0(void) {
    BSFixedString_ctor_b0f90(g_strLockpicking, "Lockpicking");
    atexit((void (*)(void))BSFixedString_Release_On_a9c40);
}
