// name: FixedString_Conjuration_Init  // src: EXE (constructs the BSFixedString at 1432586c8 from "Conjuration")
// sub_1400bdcb0 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a9be0(void);  // 1417a9be0: dtor thunk
extern "C" char DAT_1432586c8[];

extern "C" void sub_1400bdcb0(void) {
    BSFixedString_ctor_b0f90(g_strConjuration_2, "Conjuration");
    atexit((void (*)(void))BSFixedString_Release_On_a9be0);
}
