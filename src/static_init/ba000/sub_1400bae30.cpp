// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 1432581b0 from "All")
// sub_1400bae30 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a8070(void);  // 1417a8070: dtor thunk
extern "C" char DAT_141817284[];
extern "C" char DAT_1432581b0[];

extern "C" void sub_1400bae30(void) {
    BSFixedString_ctor_b0f90(g_strAll_4, DAT_141817284);
    atexit((void (*)(void))BSFixedString_Release_On_a8070);
}
