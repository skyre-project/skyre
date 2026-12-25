// name: FixedString_Favorites_Init  // src: EXE (constructs the BSFixedString at 1432580d8 from "Favorites")
// sub_1400bb160 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a8180(void);  // 1417a8180: dtor thunk
extern "C" char DAT_1432580d8[];

extern "C" void sub_1400bb160(void) {
    BSFixedString_ctor_b0f90(DAT_1432580d8, "Favorites");
    atexit((void (*)(void))BSFixedString_Release_On_a8180);
}
