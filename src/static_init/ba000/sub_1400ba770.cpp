// name: FixedString_ForceLock_Init  // src: EXE (constructs the BSFixedString at 143258018 from "ForceLock")
// sub_1400ba770 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a7c80(void);  // 1417a7c80: dtor thunk
extern "C" char DAT_143258018[];

extern "C" void sub_1400ba770(void) {
    BSFixedString_ctor_b0f90(DAT_143258018, "ForceLock");
    atexit((void (*)(void))BSFixedString_Release_On_a7c80);
}
