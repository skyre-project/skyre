// name: FixedString_ConfirmOKToLoad_Init  // src: EXE (constructs the BSFixedString at 143258b38 from "ConfirmOKToLoad")
// sub_1400c1550 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_abc00(void);  // 1417abc00: dtor thunk
extern "C" char DAT_143258b38[];

extern "C" void sub_1400c1550(void) {
    BSFixedString_ctor_b0f90(g_strConfirmOKToLoad, "ConfirmOKToLoad");
    atexit((void (*)(void))BSFixedString_Release_On_abc00);
}
