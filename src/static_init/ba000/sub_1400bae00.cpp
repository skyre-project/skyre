// name: FixedString_All_Init  // src: EXE (constructs the BSFixedString at 1432580e0 from "All")
// sub_1400bae00 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a8060(void);  // 1417a8060: dtor thunk
extern "C" char DAT_141817284[];
extern "C" char DAT_1432580e0[];

extern "C" void sub_1400bae00(void) {
    BSFixedString_ctor_b0f90(DAT_1432580e0, str_All);
    atexit((void (*)(void))BSFixedString_Release_On_a8060);
}
