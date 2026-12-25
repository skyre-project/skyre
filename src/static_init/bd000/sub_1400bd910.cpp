// name: FixedString_Idle_Init  // src: EXE (constructs the BSFixedString at 143258a08 from "Idle")
// sub_1400bd910 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a9af0(void);  // 1417a9af0: dtor thunk
extern "C" char DAT_14185a608[];
extern "C" char DAT_143258a08[];

extern "C" void sub_1400bd910(void) {
    BSFixedString_ctor_b0f90(g_strIdle, DAT_14185a608);
    atexit((void (*)(void))BSFixedString_Release_On_a9af0);
}
