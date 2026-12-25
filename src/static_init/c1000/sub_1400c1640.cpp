// name: FixedString_OnSaveDataEventSaveCANCEL_Init  // src: EXE (constructs the BSFixedString at 143258b50 from "OnSaveDataEventSaveCANCEL")
// sub_1400c1640 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_abc50(void);  // 1417abc50: dtor thunk
extern "C" char DAT_143258b50[];

extern "C" void sub_1400c1640(void) {
    BSFixedString_ctor_b0f90(g_strOnSaveDataEventSaveCANCEL, "OnSaveDataEventSaveCANCEL");
    atexit((void (*)(void))BSFixedString_Release_On_abc50);
}
