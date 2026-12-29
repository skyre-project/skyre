// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 143258128 from "Misc")
// sub_1400bb300 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a8200(void);  // 1417a8200: dtor thunk
extern "C" char DAT_1418172cc[];
extern "C" char DAT_143258128[];

extern "C" void sub_1400bb300(void) {
    BSFixedString_ctor_b0f90(DAT_143258128, str_Misc);
    atexit((void (*)(void))BSFixedString_Release_On_a8200);
}
