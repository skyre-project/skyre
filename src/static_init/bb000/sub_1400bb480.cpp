// name: FixedString_SortWeight_Init  // src: EXE (constructs the BSFixedString at 143258188 from "SortWeight")
// sub_1400bb480 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a8280(void);  // 1417a8280: dtor thunk
extern "C" char DAT_143258188[];

extern "C" void sub_1400bb480(void) {
    BSFixedString_ctor_b0f90(DAT_143258188, "SortWeight");
    atexit((void (*)(void))BSFixedString_Release_On_a8280);
}
