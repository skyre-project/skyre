// name: FixedString_SortWeight_Init  // src: EXE (constructs the BSFixedString at 143257e78 from "SortWeight")
// sub_1400b9660 -- static-initializer thunk: construct one global, then
// register its destructor with atexit. Template shared by the 25 e2 siblings
// (see tricks.md): only the two data operands and the dtor address differ.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90: ctor (not matched yet)
extern "C" void BSFixedString_Release_On_a73b0(void);  // 1417a73b0: dtor thunk
extern "C" char DAT_143257e78[];  // global object
extern "C" char DAT_141817358[];  // ctor argument

extern "C" void sub_1400b9660(void) {
    BSFixedString_ctor_b0f90(g_strSortWeight_4, str_SortWeight);
    atexit((void (*)(void))BSFixedString_Release_On_a73b0);
}
