// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 1432580e8 from "Weapons")
// sub_1400bb4b0 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a8290(void);  // 1417a8290: dtor thunk
extern "C" char DAT_1432580e8[];

extern "C" void sub_1400bb4b0(void) {
    BSFixedString_ctor_b0f90(DAT_1432580e8, "Weapons");
    atexit((void (*)(void))BSFixedString_Release_On_a8290);
}
