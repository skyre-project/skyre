// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 143258158 from "~Food")
// sub_1400bafb0 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a80f0(void);  // 1417a80f0: dtor thunk
extern "C" char DAT_143258158[];

extern "C" void sub_1400bafb0(void) {
    BSFixedString_ctor_b0f90(DAT_143258158, "~Food");
    atexit((void (*)(void))BSFixedString_Release_On_a80f0);
}
