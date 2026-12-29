// name: FixedString_Ingredients_Init  // src: EXE (constructs the BSFixedString at 143257e00 from "Ingredients")
// sub_1400b9510 -- static-initializer thunk: construct one global, then
// register its destructor with atexit. Template shared by the 25 e2 siblings
// (see tricks.md): only the two data operands and the dtor address differ.
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a7340(void);  // 1417a7340: dtor thunk
extern "C" char DAT_143257e00[];  // global object
extern "C" char DAT_1418172b0[];  // ctor argument

extern "C" void sub_1400b9510(void) {
    BSFixedString_ctor_b0f90(DAT_143257e00, str_Ingredients);
    atexit((void (*)(void))BSFixedString_Release_On_a7340);
}
