// name: FixedString_VirtualKeyboardDone_Init  // src: EXE (constructs the BSFixedString at 1432584e8 from "VirtualKeyboardDone")
// sub_1400bd390 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a96b0(void);  // 1417a96b0: dtor thunk
extern "C" char DAT_1432584e8[];

extern "C" void sub_1400bd390(void) {
    BSFixedString_ctor_b0f90(g_strVirtualKeyboardDone_2, "VirtualKeyboardDone");
    atexit((void (*)(void))BSFixedString_Release_On_a96b0);
}
