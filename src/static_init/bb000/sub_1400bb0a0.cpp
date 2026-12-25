// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 143258150 from "~Scrolls")
// sub_1400bb0a0 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a8140(void);  // 1417a8140: dtor thunk
extern "C" char DAT_143258150[];

extern "C" void sub_1400bb0a0(void) {
    BSFixedString_ctor_b0f90(DAT_143258150, "~Scrolls");
    atexit((void (*)(void))BSFixedString_Release_On_a8140);
}
