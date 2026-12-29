// name: FixedString_Food_Init  // src: EXE (constructs the BSFixedString at 143257e48 from "~Food")
// sub_1400b9360 -- static-initializer thunk: construct one global, then
// register its destructor with atexit. Template shared by the 25 e2 siblings
// (see tricks.md): only the two data operands and the dtor address differ.
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a72b0(void);  // 1417a72b0: dtor thunk
extern "C" char DAT_143257e48[];  // global object
extern "C" char DAT_14181731c[];  // ctor argument

extern "C" void sub_1400b9360(void) {
    BSFixedString_ctor_b0f90(DAT_143257e48, str_Food_2);
    atexit((void (*)(void))BSFixedString_Release_On_a72b0);
}
