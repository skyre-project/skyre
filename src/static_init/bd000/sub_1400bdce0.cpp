// name: FixedString_Destruction_Init  // src: EXE (constructs the BSFixedString at 1432586d0 from "Destruction")
// sub_1400bdce0 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a9bf0(void);  // 1417a9bf0: dtor thunk
extern "C" char DAT_1432586d0[];

extern "C" void sub_1400bdce0(void) {
    BSFixedString_ctor_b0f90(g_strDestruction_2, "Destruction");
    atexit((void (*)(void))BSFixedString_Release_On_a9bf0);
}
