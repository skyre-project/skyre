// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 143258170 from "~Keys")
// sub_1400bb010 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a8110(void);  // 1417a8110: dtor thunk
extern "C" char DAT_143258170[];

extern "C" void sub_1400bb010(void) {
    BSFixedString_ctor_b0f90(DAT_143258170, "~Keys");
    atexit((void (*)(void))BSFixedString_Release_On_a8110);
}
