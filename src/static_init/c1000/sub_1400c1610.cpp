// name: FixedString_OnSaveDataEventLoadSUCCESS_Init  // src: EXE (constructs the BSFixedString at 143258b58 from "OnSaveDataEventLoadSUCCESS")
// sub_1400c1610 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_abc40(void);  // 1417abc40: dtor thunk
extern "C" char DAT_143258b58[];

extern "C" void sub_1400c1610(void) {
    BSFixedString_ctor_b0f90(g_strOnSaveDataEventLoadSUCCESS, "OnSaveDataEventLoadSUCCESS");
    atexit((void (*)(void))BSFixedString_Release_On_abc40);
}
