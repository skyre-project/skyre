// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 143257e50 from "~Ingredients")
// sub_1400b9390 -- static-initializer thunk: construct one global, then
// register its destructor with atexit. Template shared by the 25 e2 siblings
// (see tricks.md): only the two data operands and the dtor address differ.
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a72c0(void);  // 1417a72c0: dtor thunk
extern "C" char DAT_143257e50[];  // global object
extern "C" char DAT_141817328[];  // ctor argument

extern "C" void sub_1400b9390(void) {
    BSFixedString_ctor_b0f90(DAT_143257e50, str_Ingredients_2);
    atexit((void (*)(void))BSFixedString_Release_On_a72c0);
}
