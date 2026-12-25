// name: FixedString_SortABC_Init  // src: EXE (constructs the BSFixedString at 143257e70 from "SortABC")
// sub_1400b9600 -- static-initializer thunk: construct one global, then
// register its destructor with atexit. Template shared by the 25 e2 siblings
// (see tricks.md): only the two data operands and the dtor address differ.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a7390(void);  // 1417a7390: dtor thunk
extern "C" char DAT_143257e70[];  // global object
extern "C" char DAT_141817350[];  // ctor argument

extern "C" void sub_1400b9600(void) {
    BSFixedString_ctor_b0f90(g_strSortABC_4, DAT_141817350);
    atexit((void (*)(void))BSFixedString_Release_On_a7390);
}
