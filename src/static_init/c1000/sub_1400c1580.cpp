// name: FixedString_LoadGame_Init  // src: EXE (constructs the BSFixedString at 143258b30 from "LoadGame")
// sub_1400c1580 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_abc10(void);  // 1417abc10: dtor thunk
extern "C" char DAT_143258b30[];

extern "C" void sub_1400c1580(void) {
    BSFixedString_ctor_b0f90(g_strLoadGame, "LoadGame");
    atexit((void (*)(void))BSFixedString_Release_On_abc10);
}
