// name: FixedString_SortValue_Init  // src: EXE (constructs the BSFixedString at 143258190 from "SortValue")
// sub_1400bb450 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a8270(void);  // 1417a8270: dtor thunk
extern "C" char DAT_143258190[];

extern "C" void sub_1400bb450(void) {
    BSFixedString_ctor_b0f90(DAT_143258190, "SortValue");
    atexit((void (*)(void))BSFixedString_Release_On_a8270);
}
