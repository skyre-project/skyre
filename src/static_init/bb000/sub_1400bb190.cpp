// name: FixedString_Favorites_Init  // src: EXE (constructs the BSFixedString at 1432581a8 from "Favorites")
// sub_1400bb190 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a8190(void);  // 1417a8190: dtor thunk
extern "C" char DAT_1432581a8[];

extern "C" void sub_1400bb190(void) {
    BSFixedString_ctor_b0f90(g_strFavorites_2, "Favorites");
    atexit((void (*)(void))BSFixedString_Release_On_a8190);
}
