// name: FixedString_VirtualKeyboardCancelled_Init  // src: EXE (constructs the BSFixedString at 1432584f0 from "VirtualKeyboardCancelled")
// sub_1400bd360 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a96a0(void);  // 1417a96a0: dtor thunk
extern "C" char DAT_1432584f0[];

extern "C" void sub_1400bd360(void) {
    BSFixedString_ctor_b0f90(g_strVirtualKeyboardCancelled_2, "VirtualKeyboardCancelled");
    atexit((void (*)(void))BSFixedString_Release_On_a96a0);
}
