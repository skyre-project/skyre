// name: FixedString_OnSaveDataEventSaveSUCCESS_Init  // src: EXE (constructs the BSFixedString at 143258b40 from "OnSaveDataEventSaveSUCCESS")
// sub_1400c16a0 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_abc70(void);  // 1417abc70: dtor thunk
extern "C" char DAT_143258b40[];

extern "C" void sub_1400c16a0(void) {
    BSFixedString_ctor_b0f90(g_strOnSaveDataEventSaveSUCCESS, "OnSaveDataEventSaveSUCCESS");
    atexit((void (*)(void))BSFixedString_Release_On_abc70);
}
