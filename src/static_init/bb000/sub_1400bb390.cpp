// name: FixedString_Restoration_Init  // src: EXE (constructs the BSFixedString at 1432581d8 from "Restoration")
// sub_1400bb390 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a8230(void);  // 1417a8230: dtor thunk
extern "C" char DAT_1432581d8[];

extern "C" void sub_1400bb390(void) {
    BSFixedString_ctor_b0f90(g_strRestoration, "Restoration");
    atexit((void (*)(void))BSFixedString_Release_On_a8230);
}
