// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 143258148 from "~Potions")
// sub_1400bb070 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a8130(void);  // 1417a8130: dtor thunk
extern "C" char DAT_143258148[];

extern "C" void sub_1400bb070(void) {
    BSFixedString_ctor_b0f90(DAT_143258148, "~Potions");
    atexit((void (*)(void))BSFixedString_Release_On_a8130);
}
