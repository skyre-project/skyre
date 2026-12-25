// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 1432580f0 from "Apparel")
// sub_1400bae90 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a8090(void);  // 1417a8090: dtor thunk
extern "C" char DAT_1432580f0[];

extern "C" void sub_1400bae90(void) {
    BSFixedString_ctor_b0f90(DAT_1432580f0, "Apparel");
    atexit((void (*)(void))BSFixedString_Release_On_a8090);
}
