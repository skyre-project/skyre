// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 143258120 from "Keys")
// sub_1400bb2d0 -- static-initializer thunk: construct one global, then
// register its destructor with atexit (e2b template, tricks.md #1).
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a81f0(void);  // 1417a81f0: dtor thunk
extern "C" char DAT_1418172c4[];
extern "C" char DAT_143258120[];

extern "C" void sub_1400bb2d0(void) {
    BSFixedString_ctor_b0f90(DAT_143258120, str_Keys);
    atexit((void (*)(void))BSFixedString_Release_On_a81f0);
}
