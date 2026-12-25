// name: FixedString_Block_Init  // src: EXE (constructs the BSFixedString at 143258678 from "Block")
// sub_1400bdc80 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a9bd0(void);  // 1417a9bd0: dtor thunk
extern "C" char DAT_143258678[];

extern "C" void sub_1400bdc80(void) {
    BSFixedString_ctor_b0f90(g_strBlock, "Block");
    atexit((void (*)(void))BSFixedString_Release_On_a9bd0);
}
