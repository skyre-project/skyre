// name: FixedString_Pickpocket_Init  // src: EXE (constructs the BSFixedString at 143258698 from "Pickpocket")
// sub_1400bde30 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a9c60(void);  // 1417a9c60: dtor thunk
extern "C" char DAT_143258698[];

extern "C" void sub_1400bde30(void) {
    BSFixedString_ctor_b0f90(g_strPickpocket, "Pickpocket");
    atexit((void (*)(void))BSFixedString_Release_On_a9c60);
}
