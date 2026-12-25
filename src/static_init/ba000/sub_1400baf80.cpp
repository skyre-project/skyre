// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 143258168 from "~Books")
// sub_1400baf80 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a80e0(void);  // 1417a80e0: dtor thunk
extern "C" char DAT_143258168[];

extern "C" void sub_1400baf80(void) {
    BSFixedString_ctor_b0f90(DAT_143258168, "~Books");
    atexit((void (*)(void))BSFixedString_Release_On_a80e0);
}
