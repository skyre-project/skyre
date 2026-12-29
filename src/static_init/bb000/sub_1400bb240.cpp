// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 143258108 from "Food")
// sub_1400bb240 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a81c0(void);  // 1417a81c0: dtor thunk
extern "C" char DAT_1418172a8[];
extern "C" char DAT_143258108[];

extern "C" void sub_1400bb240(void) {
    BSFixedString_ctor_b0f90(DAT_143258108, str_Food);
    atexit((void (*)(void))BSFixedString_Release_On_a81c0);
}
