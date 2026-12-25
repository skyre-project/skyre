// name: FixedString_SortABC_Init  // src: EXE (constructs the BSFixedString at 143258180 from "SortABC")
// sub_1400bb420 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a8260(void);  // 1417a8260: dtor thunk
extern "C" char DAT_143258180[];

extern "C" void sub_1400bb420(void) {
    BSFixedString_ctor_b0f90(DAT_143258180, "SortABC");
    atexit((void (*)(void))BSFixedString_Release_On_a8260);
}
