// name: FixedString_Books_Init  // src: EXE (constructs the BSFixedString at 143258118 from "Books")
// sub_1400baec0 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a80a0(void);  // 1417a80a0: dtor thunk
extern "C" char DAT_143258118[];

extern "C" void sub_1400baec0(void) {
    BSFixedString_ctor_b0f90(DAT_143258118, "Books");
    atexit((void (*)(void))BSFixedString_Release_On_a80a0);
}
