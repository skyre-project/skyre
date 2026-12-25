// name: FixedString_Illusion_Init  // src: EXE (constructs the BSFixedString at 1432586d8 from "Illusion")
// sub_1400bdd70 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a9c20(void);  // 1417a9c20: dtor thunk
extern "C" char DAT_1432586d8[];

extern "C" void sub_1400bdd70(void) {
    BSFixedString_ctor_b0f90(g_strIllusion_2, "Illusion");
    atexit((void (*)(void))BSFixedString_Release_On_a9c20);
}
