// name: FixedString_SortValue_Init  // src: EXE (constructs the BSFixedString at 143257e80 from "SortValue")
// sub_1400b9630 -- static-initializer thunk: construct one global, then
// register its destructor with atexit. Template shared by the 25 e2 siblings
// (see tricks.md): only the two data operands and the dtor address differ.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a73a0(void);  // 1417a73a0: dtor thunk
extern "C" char DAT_143257e80[];  // global object
extern "C" char DAT_141817368[];  // ctor argument

extern "C" void sub_1400b9630(void) {
    BSFixedString_ctor_b0f90(g_strSortValue_4, DAT_141817368);
    atexit((void (*)(void))BSFixedString_Release_On_a73a0);
}
