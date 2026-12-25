// name: FixedString_Enchanting_Init  // src: EXE (constructs the BSFixedString at 1432586e8 from "Enchanting")
// sub_1400bdd10 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a9c00(void);  // 1417a9c00: dtor thunk
extern "C" char DAT_1432586e8[];

extern "C" void sub_1400bdd10(void) {
    BSFixedString_ctor_b0f90(g_strEnchanting, "Enchanting");
    atexit((void (*)(void))BSFixedString_Release_On_a9c00);
}
